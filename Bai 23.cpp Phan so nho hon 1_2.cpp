//Câu 23: 
//Viết chương trình thực hiện các yêu cầu sau:
//1.	Khai báo lớp PS1 cho các đối tượng là phân số với các thuộc tính: tử số, mẫu số.
//Xây dựng phương thức nhập phân số (mẫu số khác 0), in phân số, tối giản phân số.
//2.	Xây dựng lớp PS2 kế thừa từ lớp PS1 và bổ sung:
//Nạp chồng các toán tử: = (gán), < (nhỏ hơn), + (cộng).
//3.	Viết chương trình chính ứng dụng lớp PS2 để nhập một danh sách các đối tượng là các phân số
// (tối đa 10 phần tử). Tìm phân số có giá trị lớn nhất, tính tổng các phân số trong danh sách có giá trị nhỏ hơn 1/2.


#include<iostream>
using namespace std;

class ps1{
	protected:
		int ts,ms;
	public: 
		void nhap(){
			cout<<"Nhap tu so: "; cin>>ts;
			do{
				cout<<"Nhap mau so: "; cin>> ms;
			} while(ms == 0);
		}
		void xuat(){
			toigian();
			cout<<ts<<"/"<<ms<<" = "<<float(ts)/ms<<endl;
		}
		void toigian(){
			int a = abs(ts), b = abs(ms);
			while(b != 0){
					int tg = a % b ;
					a = b;
					b = tg;
			}
			ts /=a;
			ms /= a;
		}
		void setts(int ts){
			this -> ts = ts;
		}
		void setms(int ms){
			this -> ms = ms;
		}
};
class ps2: public ps1{
	public:
		ps2 operator = (ps2 a){
			this-> ts = a.ts;
			this -> ms = a.ms;
			return *this;
		}
		bool operator < (ps2 a){
			return this-> ts*a.ms < this->ms*a.ts;
		}
		ps2 operator + ( ps2 a){
			ps2 kq;
			kq.ts = ts*a.ms+ a.ts*ms;
			kq.ms= ms*a.ms;
			return kq;
		}
	
};
void Max ( ps2 a[] , int n){
	ps2 max = a[0];
	for ( int i = 0;i < n; i++){
		if(max < a[i]){
			max = a[i];
		}
	}
	cout<<"Phan so lon nhat trong mang la: "; 
	max.xuat();
}
void tinhtong(ps2 a[], int n){
	ps2 sosanh;
	ps2 tong;
	sosanh.setts(1);
	sosanh.setms(2);
	
	tong.setts(0);
	tong.setms(1);
	
	for(int i = 0 ; i < n ; i++){
		if(a[i] < sosanh){
			tong = tong + a[i];
		}
	}
	cout << "\nTong cac phan so nho hon 1/2 la: ";
	tong.xuat();
}
int main (){
	int n;
	do{
		cout<<"Nhap vao so luong phan so: ";
		cin>> n;
	}
	while(n < 1 || n > 10);
	
	ps2 a [n];
	for( int i = 0;i < n; i++){
		cout<<"Thong tin phan so thu "<<i+1<<":\n";
		a[i].nhap();
	}
	cout<<"Danh sach phan so nhap vao la: \n";
	for ( int i = 0;i < n; i++){
		a[i].xuat();
	}
	Max(a,n);
	tinhtong(a,n);
	
	
	return 0;
}