//Câu 24: 
//Viết chương trình thực hiện các yêu cầu sau:
//1.	Khai báo lớp PS1 cho các đối tượng là phân số với các thuộc tính: tử số, mẫu số.
//Xây dựng phương thức nhập phân số (mẫu số khác 0), in phân số, tối giản phân số.
//2.	Xây dựng lớp PS2 kế thừa từ lớp PS1 và bổ sung:
//Nạp chồng các toán tử: = (gán), > (lớn hơn), + (cộng).
//3.	Viết chương trình chính ứng dụng lớp PS2 để nhập một danh sách các đối tượng là các phân số 
//(tối đa 10 phần tử). Tìm phân số có giá trị lớn nhất, tính tổng các phân số trong danh sách có giá trị lớn hơn 1/4.


#include<iostream>
#include<iomanip>
using namespace std;

class ps1{
	protected:
		int tu,mau;
	public:
		void nhap(){
			cout<<"Nhap tu so: ";cin>>tu;
			do{
				cout<<"Nhap mau so: "; cin>> mau;
			}
			while ( mau == 0);
			
		}
		void xuat(){
			cout<<tu<<"/" << mau<<" = "<<float(tu)/mau<<endl;
		}
		
		void toigian(){
			int a = abs(tu),b = abs(mau);
			while(b != 0){
				
				int tg = a %b;
				a = b;
				b = tg;
			}
			tu /= a;
			mau /= a;
		}
		float giatri(){
			return float(tu)/mau;
		}
		void setTu(int tu){
			this-> tu = tu;
		}
		void setMau(int mau){
			this-> mau = mau;
		}
};
class ps2: public ps1{
	public:
		ps2 operator = (ps2 a){
			this->tu= a.tu;
			this->mau = a.mau;
			return *this;
		}
		bool operator >(ps2 a){
			return this->tu*a.mau > this->mau*a.tu; 
		}
		ps2 operator + ( ps2 a){
			ps2 kq;
			kq.tu = tu*a.mau + mau*a.tu;
			kq.mau = mau* a.mau;
			return kq;
		}
};
void Max(ps2 a[], int n) {
    ps2 max = a[0];
    // Tìm giá trị lớn nhất
    for (int i = 1; i < n; i++) {
        if (a[i] > max) {
            max = a[i];
        }
    }

    cout << "Cac phan so co gia tri lon nhat la: ";
  
    for (int i = 0; i < n; i++) {
        if (a[i].giatri() == max.giatri()) {
            a[i].xuat();
        }
    }
}

void tinhtong(ps2 a[], int n){
	ps2 phanso;
	ps2 tong;
	phanso.setTu(1); phanso.setMau(4);
	tong.setTu(0); tong.setMau(1);
	for( int i = 0;i < n; i++){
		if( a[i] > phanso){
			tong = tong + a[i];
		}
	}
	cout<<"Tong cac phan so co gia tri lon hon 1/4 la : ";
	tong.toigian();
	tong.xuat();
}
int main (){
	int n;
	do{
		cout<<"Nhap vao so luong phan so: "; cin>> n; cin.ignore();
	}while( n < 1 || n > 10);
	
	
	ps2 a[n];
	
	for( int i = 0;i < n; i++){
		cout<<"Thong tin phan so thu "<<i+1<<":"<<endl;
		a[i].nhap();
	}
	
	cout<<"Danh sach phan so: \n";
	for( int i = 0;i < n; i++){
		a[i].xuat();
	}
	
	Max(a,n);
	tinhtong(a,n);
}