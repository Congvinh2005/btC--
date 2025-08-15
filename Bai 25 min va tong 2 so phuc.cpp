#include<iostream>
#include<iomanip>
#include<math.h>
using namespace std;
class sp1{
	protected:
		int pt, pa;
	public :
		sp1(){
			pt = 0; pa = 0;
		}
		sp1( int pt, int pa){
			this ->pt = pt;
			this ->pa = pa;
		}
		void nhap(){
			cout<<"Nhap phan thuc:";cin>>pt;
			cout<<"Nhap phan ao: ";cin>>pa;
		}
		void xuat(){
			if(pa < 0) cout<<pt<<pa<<"*i"<<endl;
			else cout<<pt<<"+"<<pa<<"*i"<<endl;
		}
	
		float module(){
			return sqrt(pt * pt + pa *pa);
		}
};
class sp2 :public sp1{
	
	public:
		bool operator = (sp2 a){
			this->pt =a.pt;
			this->pa =a.pa;
			return true;
		}
	
		bool operator < ( sp2 a){
			return this->module() <a.module();	
		}
		sp2 operator +(sp2 a){
			sp2 kq;
			kq.pt = pt +a.pt ;
			kq.pa = pa +a.pa;	
			return kq;	
		}
		
};

int main (){


	int n;
	do{
		cout<<"Nhap n :"; cin >> n;
	}
	while (n < 0 || n > 10);
	sp2 a[n];
	for( int i = 0;i < n; i++){
		cout<<"Thong tin so phuc thu :"<<i+1<<endl;
		a[i].nhap();
	}
	for( int i = 0;i < n; i++){
		a[i].xuat();
	}

	
  	sp2 min = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] < min) {
            min = a[i];
        }
    }
    cout << "\nSo phuc co module nho nhat: ";
    min.xuat();
    
    // Tính tổng các số phức
    sp2 sum;
    for (int i = 0; i < n; i++) {
        sum = sum + a[i];
    }
    cout << "Tong cac so phuc: ";
    sum.xuat();
	


	return 0;	
}