//Câu 16: Viết chương trình thực hiện các yêu cầu sau:
//1.	Khai báo lớp hình vuông với thuộc tính: độ dài cạnh.
//Khai báo lớp hình chữ nhật kế thừa từ lớp hình vuông và thêm thuộc tính: độ dài cạnh thứ 2.
//2.	Xây dựng các phương thức: nhập, xuất, tính chu vi, diện tích hình vuông, hình chữ nhật.
//3.	Nhập vào n hình vuông. In ra màn hình hình vuông có diện tích lớn nhất 
//và vị trí của hình vuông đó trong danh sách vừa nhập.

#include<iostream>
#include<iomanip>
using namespace std;

class hinhvuong{
	protected:
		float canh;
	public:
		void nhap(){
			cout<<"Nhap canh hinh vuong: ";
			cin>> canh;
		}
		void xuat(){
			cout<<setw(15)<<left<<canh;
			cout<<setw(15)<<left<<chuvi();
			cout<<setw(15)<<left<<dientich()<<endl;
		}
		float chuvi(){
			return canh * 4;
		}
		float  dientich(){
			return canh * canh;
		}
		
};
class hinhchunhat: public hinhvuong{
	private:
		int canh2;
	public:
		void nhap(){
			cout<<"Nhap do dai canh 1:"; cin>> canh;cin.ignore();
			cout<<"Nhap do dai canh 2:"; cin>> canh2;cin.ignore();
		}
		void xuat(){
			cout<<setw(15)<<left<<canh;
			cout<<setw(15)<<left<<canh2;
			cout<<setw(15)<<left<<chuvi();
			cout<<setw(15)<<left<<dientich();
		}
		float chuvi(){
			return (canh +canh2 ) *2 ;
		}
		float  dientich(){
			return canh * canh2;
		}
};
void tieude(){
	cout<<setw(15)<<left<<"Canh";
	cout<<setw(15)<<left<<"Chu vi";
	cout<<setw(15)<<left<<"Dien tich"<<endl;
}
int main (){
	int n;
	cout<<"Nhap vao so luong hinh vuong: "; cin>> n;cin.ignore();
	
	hinhvuong a[100];
	
	for( int i = 0; i < n; i++){
		cout<<"Thong tin hinh vuong thu "<<i+1<<":"<<endl;
		a[i].nhap();
	}
	cout<<"Danh sach hinh vuong nhap vao: \n";
	tieude();
	for( int i = 0; i < n; i++){
		a[i].xuat();
	}
	
	hinhvuong maxdt = a[0];
	for (int i = 1; i < n; i++) {
	    if (a[i].dientich() > maxdt.dientich()) {
	        maxdt = a[i]; // Gán đối tượng hình vuông thay vì diện tích
	    }
	}

	

		cout << "\nHinh vuong co dien tich lon nhat:\n";
		tieude();
		for (int i = 0; i < n; i++) {
		    if (a[i].dientich() == maxdt) {
		        a[i].xuat();
		        cout << "Vi tri thu: " << i + 1 << endl;
		    }
	}

	return 0;
}