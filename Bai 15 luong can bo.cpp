//Câu 15: Viết chương trình thực hiện các yêu cầu sau:
//1.	Khai báo lớp cán bộ với các thuộc tính: mã cán bộ, mã đơn vị, họ tên, năm sinh.
//Khai báo lớp lương kế thừa từ lớp cán bộ và thêm các thuộc tính: phụ cấp, hệ số lương, bảo hiểm.
//2.	Xây dựng các phương thức: nhập, xuất cho các đối tượng cán bộ, lương.
//Nhập vào n cán bộ. Tính lương cho cán bộ theo công thức: 
//lương = hệ số lương * 290.000 + phụ cấp – bảo hiểm. In kết quả ra màn hình


#include<iostream>
#include<iomanip>
using namespace std;

class canbo{
	protected:
		string macanbo;
		string madonvi;
		string hoten;
		int ns;
	public:
		void nhap();
		void xuat();
		
};
class luong : public canbo{
	private :
		float phucap;
		float hesl;
		float baohiem;
	public: 
		void nhap();
		void xuat();
	 float tongluong() {
        return hesl * 290000 + phucap - baohiem;
    }
};
void canbo::nhap(){
	cout<<"Nhap ma can bo: ";getline(cin,macanbo);
	cout<<"Nhap ma don vi: "; getline(cin,madonvi);
	cout<<"Nhap ho ten: ";getline(cin,hoten);
	cout<<"Nhap nam sinh: ";cin>> ns; cin.ignore(); 
}
void canbo::xuat(){
	cout<<setw(15)<<left<<macanbo;
	cout<<setw(15)<<left<<madonvi;
	cout<<setw(15)<<left<<hoten;
	cout<<setw(15)<<left<<ns;
	
}
void luong::nhap(){
	canbo::nhap();
	cout<<"Nhap ma phu cap : ";cin>> phucap;
	cout<<"Nhap ma he so luong: "; cin>>hesl;
	cout<<"Nhap bao hiem: ";cin>>baohiem; cin.ignore();
	
}
void luong::xuat(){
	canbo::xuat();
	cout<<setw(15)<<left<<phucap;
	cout<<setw(15)<<left<<hesl;
	cout<<setw(15)<<left<<baohiem;
	cout<<setw(15)<<left<<tongluong()<<endl;
}
void tieude(){
	cout<<setw(15)<<left<<"Ma can bo";
	cout<<setw(15)<<left<<"Ma don vi";
	cout<<setw(15)<<left<<"Ho ten";
	cout<<setw(15)<<left<<"Nam sinh";
	cout<<setw(15)<<left<<"Phu cap";
	cout<<setw(15)<<left<<"He so luong";
	cout<<setw(15)<<left<<"Bao hiem";
	cout<<setw(15)<<left<<"Tong luong"<<endl;
}
int main (){
	int n;
	cout<<"Nhap vao so luong can bo: "; cin>> n; cin.ignore();
	
	luong a[100];
	for ( int i = 0 ;i < n; i++){
		cout<<"Thong tin cac bo thu"<<i+1<<":"<<endl;
		a[i].nhap();
	}
	
	cout<<"Danh sach can bo nhap vao: \n";
	tieude();
	for( int i = 0;i < n; i++){
		a[i].xuat();
	}
	return 0;
}