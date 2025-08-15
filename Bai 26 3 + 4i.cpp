//Câu 26: Viết chương trình thực hiện các yêu cầu sau:
//1.	Khai báo lớp SP1 mô tả các đối tượng là số phức với các thuộc tính: phần thực, phần ảo.
//Xây dựng hàm tạo, phương thức nhập số phức, in số phức, tính module số phức
//2.	Xây dựng lớp SP2 kế thừa từ lớp SP1 và bổ sung:
//Nạp chồng các toán tử: = (gán), > (nhỏ hơn), == (so sánh bằng)
//3.	Viết chương trình chính ứng dụng lớp SP2 để nhập một danh sách các đối tượng là các số phức (tối đa 10 phần tử). Tìm số phức có giá trị lớn nhất và đếm xem có bao nhiêu số phức trong danh sách có giá trị bằng 3+4i.

#include<iostream>
#include<iomanip>
#include<cmath>
using namespace std;

class sp1{
	protected:
		int thuc,ao;
	public:
		sp1(){
			thuc = 0;
			ao = 0;
		}
		sp1(int thuc1, int ao1){
			thuc = thuc1;
			ao = ao1;
		}
		void nhap(){
			cout<<"Nhap phan thuc: "; cin>> thuc;
			cout<<"Nhap phan ao :"; cin>>ao;
		
		}
		void xuat(){
			cout<<thuc;
			if(ao < 0){
				cout<<ao<<"i voi md = "<<moduel() <<endl;	
			}
			else{
				cout<<"+"<<ao<<"i voi md = "<<moduel()<<endl;
			}
		}
		
		void setThuc(int thuc){
			this -> thuc = thuc;
		}
		void setAo(int ao){
			this -> ao = ao;
		}
};
class sp2: public sp1{
	public:
		sp2 operator = (sp2 a){
			this -> thuc = a.thuc;
			this-> ao = a.ao;
			return *this;
		}
		
		bool operator > ( sp2 a){
			return this-> moduel() > a.moduel();
		}
		bool operator == (sp2 a){
		return (this->thuc==a.thuc&&this->ao ==a.ao);
	}
	float moduel(){
			return sqrt(thuc*thuc + ao*ao);
	}
};
void Max( sp2 a[], int n){
	sp2 max = a[0];
	for( int i = 0;i < n; i++){
		if( a[i] > max){
			max = a[i];
		}
	}
	cout<<"Max = "; max.xuat();
}

int main (){
	int n;
	do{
		cout<<"Nhap vao so luong so phuc: "; cin>>n; cin.ignore();
		if(n< 1 || n > 10){
			cout<<"Khong hop le < = 10 vui ong nhap lao";
		}
	} while(n< 1 || n > 10);
	
	sp2 a[n];
	
	for( int i = 0; i < n; i++){
		cout<<"Thong tin so phuc thu "<<i+1<<":"<<endl;
		a[i].nhap();
	}
	
	for( int i = 0; i < n; i++){
		a[i].xuat();
	}
	Max(a,n);
	
	int dem = 0;
	sp2 sophuc;
	sophuc.setThuc(3);
	sophuc.setAo(4);
	for( int i = 0;i < n; i++){
		if( a[i] == sophuc){
			dem++;	
		}
	}
	cout<<"So luong = 3+4i : "<<dem<<endl;
	
	
}