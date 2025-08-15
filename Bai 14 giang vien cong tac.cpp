//Câu 14: Viết chương trình thực hiện các yêu cầu sau:
//1.	Khai báo lớp người với các thuộc tính: họ tên, năm sinh.
//Khai báo lớp giảng viên kế thừa từ lớp người và thêm các thuộc tính: bộ môn công tác, môn đang giảng dạy.
//2.	Xây dựng các phương thức: nhập, xuất cho các đối tượng người, giảng viên.
//3.	Nhập vào n giảng  viên. Sắp xếp lại và in ra màn hình danh sách giảng viên theo từng bộ môn công tác.
#include<iostream>
#include<iomanip>

using namespace std;
class nguoi{
	protected: 
		string hoten;
		int namsinh;
	public: 
		void nhap();
		void xuat();
};
class giangvien: public nguoi{
	private :
		string bomoncongtac;
		string mongiangday;
	public:
		void nhap();
		void xuat();
		string getBomoncongtac(){
			return bomoncongtac;
		}
};
void nguoi::nhap(){
	cout<<"Nhap ho ten: ";getline(cin,hoten);
	cout<<"Nhap nam sinh: "; cin>> namsinh; cin.ignore();
}
void nguoi::xuat(){
	cout<<setw(15)<<left<<hoten;
	cout<<setw(15)<<left<<namsinh;
}
void giangvien::nhap(){
	nguoi::nhap();
	cout<<"Nhap mon cong tac: ";getline(cin,bomoncongtac);
	cout<<"Nhap mon giang day: "; getline(cin,mongiangday);
}
void giangvien::xuat(){
	nguoi::xuat();
	cout<<setw(15)<<left<<bomoncongtac;
	cout<<setw(15)<<left<<mongiangday<<endl;
}
void tieude(){
	cout<<setw(15)<<left<<"Ho ten";
	cout<<setw(15)<<left<<"Nam sinh";
	cout<<setw(15)<<left<<"Bo mon cong tac";
	cout<<setw(15)<<left<<"Bo mon giang day"<<endl;
}
int main (){
	int n;
	cout<<"Nhap vao so luong giang vien: "; cin>> n; cin.ignore();
	giangvien a[100];
	for( int i = 0;i < n; i++){
		cout<<"Thong tin giang vien thu "<<i+1<<":"<<endl;
		a[i].nhap();
	}
	cout<<"Danh sach giang vien: \n";
	for( int i = 0;i < n; i++){
		a[i].xuat();
	}
	
	for( int i = 0;i < n; i++){
		for( int j = i+1; j < n; j ++){
			if(a[i].getBomoncongtac() >  a[j].getBomoncongtac()){
				giangvien tg = a[i];
				a[i] = a[j];
				a[j] = tg;
			}
		}
	}
	cout<<"Danh sach giang vien theo tung bo mon cong tac la: \n";
	for( int i = 0;i < n; i++){
		a[i].xuat();
	}
	return 0;
}

