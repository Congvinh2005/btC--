#include<iostream>
#include<iomanip>
#include<cmath>

using namespace std;

class ps1{
	protected:
		int ts, ms;
	public:
		void nhap(){
			cout << "Nhap tu so: ";
			cin >> ts;
			do{
				cout << "Nhap mau so: ";
				cin >> ms;
			}while(ms == 0);
		}
		
		void xuat(){
			cout << ts << "/" << ms << endl;
		}
		
		void toigian(){
			int ucln;
			int a = abs(ts);
			int b = abs(ms);
			
			if(a == 0 || b == 0){
				ucln = a + b;
			}
			else{
				while(a != b){
					if(a > b){
						a = a - b;
					}
					else{
						b = b - a;
					}
				}
				ucln = a;
			}
			ts = ts / ucln;
			ms = ms / ucln;
		}
		void setts(int ts){
			this -> ts = ts;
		}
		void setms(int ms){
			this -> ms = ms;
		}
}; 

class ps2 : public ps1{
	public:
		ps2 operator = (ps2 a){
			this -> ts = a.ts;
			this -> ms = a.ms;
			return *this;
		} 
		
		bool operator < (ps2 a){
			return this -> ts * a.ms < this -> ms * a.ts; 
		}
		
		bool operator > (ps2 a){
			return this -> ts * a.ms > this -> ms * a.ts; 
		}
		
		ps2 operator + (ps2 a){
			ps2 kq;
			kq.ts = this -> ts * a.ms + this -> ms * a.ts;
			kq.ms = this -> ms * a.ms;
			return kq;
		}
};

void psmax(ps2 a[], int n){
	ps2 max = a[0];
	for(int i = 0 ; i < n ; i++){
		if(a[i] > max){
			max = a[i];
		}
	}
	cout<< "\nPhan so lon nhat la: ";
	max.xuat();
}

void psmin(ps2 a[], int n){
	ps2 min = a[0];
	for(int i = 0 ; i < n ; i++){
		if(a[i] < min){
			min = a[i];
		}
	}
	cout<< "\nPhan so nho nhat la: ";
	min.xuat();
}

void sapxep(ps2 a[], int n){
	for(int i = 0 ; i < n - 1 ; i++){
		for(int j = i + 1 ; j < n ; j++){
			if(a[i] > a[j]){
				ps2 tg = a[i];
				a[i] = a[j];
				a[j] = tg;
			}
		}
	}
	cout << "\nSap xep phan so theo chieu tang dan la: \n";
	for(int i = 0 ; i < n ; i++){
		a[i].xuat();
	}
}

void tinhtong(ps2 a[], int n){
	ps2 sosanh;
	ps2 tong;
	sosanh.setts(1);
	sosanh.setms(4);
	
	tong.setts(0);
	tong.setms(1);
	
	for(int i = 0 ; i < n ; i++){
		if(a[i] > sosanh){
			tong = tong + a[i];
		}
	}
	cout << "\nTong cac phan so lon hon 1/4 la: ";
	tong.toigian();
	tong.xuat();
}

int main(){
	int n;
	do{
		cout << "Nhap vao so luong phan so: ";
		cin >> n;
	}while( n <= 0 || n > 10);
	
	ps2 a[100];
	for(int i = 0 ; i < n ; i++){
		cout << "Nhap vao phan so thu: " << i + 1 << ": " << endl;
		a[i].nhap();
		a[i].toigian();
	}
	cout << "\nCac phan so vua nhap la: \n";
	for(int i = 0 ; i < n ; i++){
		a[i].xuat();
	}
	
	psmax(a,n);
	psmin(a,n);
	sapxep(a,n);
	tinhtong(a,n);
}










