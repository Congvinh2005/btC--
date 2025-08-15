//Câu 9: Viết chương trình thực hiện các yêu cầu sau:
//1.	Khai báo lớp nhân viên với các thuộc tính: họ tên, chức vụ, giới tính, năm sinh, quê quán, năm vào làm.
//2.	Xây dựng các toán tử >>, << để nhập, xuất một đối tượng nhân viên.
//3.	Nhập vào n nhân viên. 
//In ra màn hình danh sách các nhân viên làm việc trên 20 năm (số năm làm việc bằng năm hiện tại trừ năm vào làm).

#include<iostream>
#include<iomanip>
using namespace std;

class nhanvien{
	private :
		string hoten;
		string chucvu;
		string gioitinh;
		int namsinh;
		string quequan;
		int namvl;
		
	public: 
		friend istream& operator >> (istream& is, nhanvien&nv){
			cout<<"Nhap ho ten: "; getline(is,nv.hoten);
			cout<<"Nhap chuc vu: "; getline(is,nv.chucvu);
			cout<<"Nhap gioitinh: "; getline(is,nv.gioitinh);
			cout<<"Nhap nam sinh: "; is>> nv.namsinh;
			cin.ignore();
			cout<<"Nhap que quan: "; getline(is,nv.quequan);
			cout<<"Nhap nam vao lam: ";is>>nv.namvl;
			cin.ignore();
			return is;
			
		}
		friend ostream& operator <<(ostream& os,nhanvien&nv){
			os<<setw(20)<<left<<nv.hoten;
			os<<setw(20)<<left<<nv.chucvu;
			os<<setw(20)<<left<<nv.gioitinh;
			os<<setw(20)<<left<<nv.namsinh;
			os<<setw(20)<<left<<nv.quequan;
			os<<setw(20)<<left<<nv.namvl;
			return os;
			
		}
		int sonamlamviec(int namhientai){
			return namhientai- namvl;
		}
};
int main (){
	int n;
	cout<<"Nhap so luong nhan vien: "; cin>> n; cin.ignore();
	
	nhanvien * a = new nhanvien[n];
	for( int i = 0;i < n ; i++){
		cout<<"Thong tin nhan vien thu "<<i+1<<":"<<endl;
		cin>>a[i];
	}cout<<"Danh sach nhan vien la: \n";
	for( int i = 0;i < n; i++){
		cout<<a[i];
	}
	
	int namhientai;
	cout<<"Nhap vao so nam hien tai: ";
	cin>>namhientai;
	
	cout<<"Danh sach nhan vien lam viec tren 20 nam: \n";
	int dem = 0;
	for ( int i = 0;i < n ; i++){
		if(a[i].sonamlamviec(namhientai) > 20){
			cout<<a[i]<<endl;
			dem++;
		}
	}
	if( dem == 0){
		cout<<"Khong co nhan vien nao lam viec tren 20 nam !";
	}
	delete[]a;
	return 0;
}