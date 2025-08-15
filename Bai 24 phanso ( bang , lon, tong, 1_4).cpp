////Câu 24: 
////Viết chương trình thực hiện các yêu cầu sau:
////1.	Khai báo lớp PS1 cho các đối tượng là phân số với các thuộc tính: tử số, mẫu số.
////Xây dựng phương thức nhập phân số (mẫu số khác 0), in phân số, tối giản phân số.
////2.	Xây dựng lớp PS2 kế thừa từ lớp PS1 và bổ sung:
////Nạp chồng các toán tử: = (gán), > (lớn hơn), + (cộng).
////3.	Viết chương trình chính ứng dụng lớp PS2 để nhập một danh sách các đối tượng là các phân số (tối đa 10 phần tử).
//// Tìm phân số có giá trị lớn nhất, tính tổng các phân số trong danh sách có giá trị lớn hơn 1/4.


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
		a[i].toigian();
		a[i].xuat();
	}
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










