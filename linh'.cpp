//Viết chương trình thực hiện các yêu cầu sau:
//1.	Khai báo lớp SP1 mô tả các đối tượng là số phức với các thuộc tính: phần thực, phần ảo.
//Xây dựng hàm tạo, phương thức nhập số phức, in số phức, tính module số phức
//2.	Xây dựng lớp SP2 kế thừa từ lớp SP1 và bổ sung:
//Nạp chồng các toán tử: = (gán), > (nhỏ hơn), == (so sánh bằng)
//3.	Viết chương trình chính ứng dụng lớp SP2 để nhập một danh sách các đối tượng là các số phức (tối đa 10 phần tử).
// Tìm số phức có giá trị lớn nhất và đếm xem có bao nhiêu số phức trong danh sách có giá trị bằng 3+4i.

#include<iostream>
#include<iomanip>
#include<cmath>

using namespace std;

class sp1{
	protected:
		int thuc, ao;
	public:
		sp1(){
			thuc = 0; 
			ao = 0;
		}
		sp1(int thuc, int ao){
			this->thuc = thuc;
			this->ao = ao;
		}
		void nhap(){
			cout<<"Nhap phan thuc: "; cin>>thuc;
			cout<<"Nhap phan ao: "; cin>> ao;
		}
		void xuat(){
			cout<<thuc;
			if(ao < 0) cout<<ao<<"i co moduel = "<<moduel()<<endl;
			else cout<<"+"<<ao<<"i co moduel = "<<moduel()<<endl;
		}
		float moduel(){
			return sqrt(thuc*thuc + ao*ao);
		}
		void setThuc(int thuc){
			this->thuc = thuc;
		}
		void setAo(int ao){
			this->ao =ao;
		}
};
class sp2: public sp1{
	public:
		sp2 operator = (sp2 a){
			this -> thuc = a.thuc;
			this -> ao = a.ao;
			return *this;
		}
		bool operator > (sp2 a){
			return this->moduel() > a.moduel();
		}
		bool operator == (sp2 a){
			return this->thuc == a.thuc && this->ao == a.ao;
		}
		sp2 operator + (sp2 a){
			sp2 kq;
			kq.thuc = thuc +a.thuc;
			kq.ao = ao+a.ao;
			return kq;
		}	
};
void Max ( sp2 a[], int n){
	sp2 max = a[0];
	for( int i = 0;i < n; i++){
		if(a[i] > max){
			max = a[i];
		}
	}
	cout<<"So phuc lon nhat la : "; max.xuat();
}
void tinhtong(sp2 a[], int n){
	sp2 sophuc, tong;
	sophuc.setThuc(3); sophuc.setAo(4);
	
	int dem = 0;
	for( int i = 0;i < n; i++){
		if(a[i] == sophuc){
			dem++;
			tong= tong+a[i];
		}
	}
	cout<<"So luong so phuc co gia tri = 3 + 4i la :"<<dem<<endl;
	
}

int main (){
	int n; 
	do{
		cout<<"Nhap so luong so phuc: "; cin>>n;
	} while(n < 1 || n > 10);
	
	sp2 *a = new sp2[n];
	
	for( int i = 0;i< n; i++){
		cout<<"Thong tin so phuc thu "<<i+1<<endl;
		a[i].nhap();
	}
	cout<<"Danh sach so phuc nhap vao la: \n";
	for( int i = 0;i < n; i++){
		a[i].xuat();
	}
	Max(a,n);
	tinhtong(a,n);
	
}