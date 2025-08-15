//Câu 12: Viết chương trình thực hiện các yêu cầu sau:
//1.	Khai báo lớp môn học với các thuộc tính: tên môn học, điểm chuyên cần (CC), điểm kiểm tra (KT), điểm thi (DT).
//Khai báo lớp sinh viên kế thừa từ lớp môn học và thêm các thuộc tính: họ tên, lớp, mã sinh viên.
//2.	Xây dựng các phương thức: nhập, xuất, tính điểm học phần cho một sinh viên.
//3.	Nhập vào n sinh viên. In ra màn hình thông tin các sinh viên bị cấm thi (điểm chuyên cần dưới 5 hoặc điểm kiểm tra bằng 0).


#include<iostream>
#include<iomanip>
using namespace std;
class monhoc{
	protected: 
		string tenmonhoc;
		float diemcc;
		float diemkt;
		float diemthi;
	public: 
};
class sinhvien: public monhoc{
	private :
		string hoten;
		string lop;
		string masv;
	public: 
		void nhap(){
		 	cout<<"Nhap ho ten: "; getline(cin,hoten);
		 	cout<<"Nhap lop: "; getline(cin,lop);
		 	cout<<"Nhap ma sinh vien : "; getline(cin,masv);
		 	cout<<"Nhap diem chuyen can: "; cin>>diemcc;cin.ignore();
		 	cout<<"Nhap diem kiem tra: "; cin>> diemkt;cin.ignore();
		 	cout<<"Nhap diem thi: "; cin>> diemthi;cin.ignore();
		 	
		}
		void xuat(){
		 	cout<<setw(15)<<left<<hoten;
		 	cout<<setw(15)<<left<<lop;
		 	cout<<setw(15)<<left<<masv;
		 	cout<<setw(15)<<left<<diemcc;
		 	cout<<setw(15)<<left<<diemkt;
		 	cout<<setw(15)<<left<<diemthi<<endl;
		}
		float getDiemkt(){
		 	return diemkt;
		}
		 float getDiemcc(){
		 	return diemcc;
		}
		float diemhocphan(){
		 	return diemcc * 0.1 + diemkt*0.3 + diemthi*0.6;
		}
};
void tieude(){
	cout<<setw(15)<<left<<"Ho ten";
		 	cout<<setw(15)<<left<<"Lop";
		 		cout<<setw(15)<<left<<"Ma sinh vien";
		 			cout<<setw(15)<<left<<"Diem chuyen can";
		 				cout<<setw(15)<<left<<"Diem kiem tra";
		 					cout<<setw(15)<<left<<"Diem thi"<<endl;
}
int main (){
		int n; cout<<"Nhap vao so luong sinh vien : "; cin>> n; cin.ignore();
		
		sinhvien a[100];
		for ( int i = 0;i < n; i++){
			cout<<"Thong tin cho sinh vien thu "<<i+1<<":"<<endl;
			a[i].nhap();
		}
		
		cout<<"Danh sach sinh vien nhap vao: \n";
		tieude();
			for ( int i = 0;i < n; i++){
			a[i].xuat();
		}
		
		
		cout<<"Danh sach sinh vien bi cam thi: \n";
		int dem = 0;
		for( int i = 0;i < n; i++){
			if(a[i].getDiemcc() < 5 ||  a[i].getDiemkt() == 0){
				a[i].xuat();
				dem++;
			}
		}
		if( dem == 0){
			cout<<"Khong co sinh vien nao nam trong dien cam thi !!!!";
		}
		
		return 0;
}