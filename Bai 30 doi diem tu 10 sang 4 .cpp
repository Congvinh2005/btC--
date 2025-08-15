//Câu 30:
//Viết chương trình thực hiện các yêu cầu sau:
//a
//Khai báo lớp sinh viên với các thuộc tính: họ tên, năm sinh, điểm toán, điểm lý, điểm hóa.
//b
//Xây dựng các phương thức: nhập, xuất, quy đổi điểm từ hệ 10 sang điểm chữ hệ 4.
//c
//Nhập vào n sinh viên. Thực hiện quy đổi điểm toán, điểm lý, điểm hóa sang điểm chữ hệ 4. In kết quả ra màn hình.

#include<iostream>
#include<iomanip>
using namespace std;

class sinhvien{
	private:
		string hoten;
		int ns;
		float diemtoan;
		float diemly;
		float diemhoa;
	public:
		void nhap(){
			cout<<"nhap ho ten: ";getline(cin,hoten);
			cout<<"nhap nam sinh: ";cin>>ns;
			cin.ignore();
			cout<<"nhap diem toan: ";cin>>diemtoan;
			cin.ignore();
			cout<<"nhap diem ly: ";cin>>diemly;
			cin.ignore();
			cout<<"nhap diem hoa: ";cin>>diemhoa;
			cin.ignore();
		}
		void xuat(){
			cout<<setw(20)<<left<<hoten;
			cout<<setw(20)<<left<<ns;
			cout<<setw(20)<<left<<diemtoan;
			cout<<setw(20)<<left<<diemly;
			cout<<setw(20)<<left<<diemhoa<<endl;	
		}
		string quydoidiem(float diem){
			if(diem >= 8.5 && diem <=10){
				return "A ";
			}
			else if (diem >= 7.0 && diem <= 8.4){
				return "B ";
			}
			else if (diem >= 5.5 && diem <= 6.9){
				return "C ";
			}
			else if (diem >= 4.0 && diem <= 5.4){
				return "D ";
			}
			else {
				return "F ";
			}
		}
		void xuat10_4(){
			cout<<setw(20)<<left<<hoten;
			cout<<setw(20)<<left<<ns;
			cout<<setw(20)<<left<<quydoidiem(diemtoan);
			cout<<setw(20)<<left<<quydoidiem(diemly);
			cout<<setw(20)<<left<<quydoidiem(diemhoa)<<endl;
		}
};
void tieude(){
		cout<<setw(20)<<left<<"ho ten";
		cout<<setw(20)<<left<<"nam sinh";
		cout<<setw(20)<<left<<"diem toan";
		cout<<setw(20)<<left<<"diem ly";
		cout<<setw(20)<<left<<"diem hoa"<<endl;
}
int main(){
		int n;
		cout<<"Nhap vao so luong sinh vien:";
		cin>>n;
		cin.ignore();
		sinhvien a[100];
		for (int i =0;i<n;i++){
			cout<<"nhap vao thong tin cua sinh vien thu "<<i+1<<" : \n";
			a[i].nhap();
		}
		cout<<"danh sach sinh vien theo he 10 la:\n";
		tieude();
		for(int i =0;i<n;i++){
			a[i].xuat();
		}
		
		cout<<"danh sach sinh vien theo he 4 la:\n";
		tieude();
		for(int i =0;i<n;i++){
			a[i].xuat10_4();
		}
		return 0;
}