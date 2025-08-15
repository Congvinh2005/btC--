//Câu 16: Viết chương trình thực hiện các yêu cầu sau:
//1.	Khai báo lớp hình vuông với thuộc tính: độ dài cạnh.
//Khai báo lớp hình chữ nhật kế thừa từ lớp hình vuông và thêm thuộc tính: độ dài cạnh thứ 2.
//2.	Xây dựng các phương thức: nhập, xuất, tính chu vi, diện tích hình vuông, hình chữ nhật.
//3.	Nhập vào n hình vuông. In ra màn hình hình vuông có diện tích lớn nhất và vị trí
// của hình vuông đó trong danh sách vừa nhập.


#include<iostream>
#include<iomanip>
#include<cmath>

using namespace std;

class hinhvuong{
	protected: 
		int canh;
	public:
		void nhap(){
			cout<<"Nhap canh hinh vuong: "; cin>> canh;
		}
		void xuat(){
			cout<<setw(15)<<left<<canh;
			cout<<setw(15)<<left<<chuvi();
			cout<<setw(15)<<left<<dientich()<<endl;
		}
		float chuvi(){
			return canh*4;
		}
		float dientich(){
			return canh*canh;
		}
};
class hinhcn:public hinhvuong{

		int canh2;
	public :
		void nhap(){
			cout<<"Nhap canh 1: "; cin>>canh;
			cout<<"Nhap canh 2: "; cin>>canh2;
		}
		void xuat(){
			cout<<setw(15)<<left<<canh;
			cout<<setw(15)<<left<<canh2;
			cout<<setw(15)<<left<<chuvi();
			cout<<setw(15)<<left<<dientich()<<endl;
		}
		float chuvi(){
			return 2*(canh+canh2);
		}
		float dientich(){
			return canh*canh2;
		}
};

void tieude(){
	cout<<setw(15)<<left<<"Canh";
			cout<<setw(15)<<left<<"Chu vi";
			cout<<setw(15)<<left<<"Dien tich"<<endl;
}
int main (){
	int n; 
	cout<<"Nhap so luong hinh vuong: "; cin>> n;
	
	hinhvuong * a = new hinhvuong[n];
	
	for( int i = 0;i < n; i++){
		cout<<"Thong tin hinh vuong thu "<<i+1<<":"<<endl;
		a[i].nhap();
	}
	cout<<"Danh sach hinh vuong nhap vao la:\n";
	tieude();
	for( int i = 0;i < n; i++){
		a[i].xuat();
	}
	
	
	

	hinhvuong maxdt = a[0];
	int index = 0;
	for( int i = 0;i < n;i++){
		if(a[i].dientich() > maxdt.dientich()){
			maxdt = a[i];
			index = i;
		}
	}
	cout<<"Hinh vuong co dien tich lon nhat la: "; maxdt.xuat();
	cout<<"Vi tri hinh vuong co dien tich lon nhat la: "<<index+1<<endl;
	
	
	
	
}