#include<iostream>
#include<cmath>
#include<iomanip>
using namespace std;
class dathuc{
	private:
		int bac;
		int *hs;
	public:
		void nhap(){
			cout<<"Nhap bac cho da thuc "; cin>> bac;
			//cout<<"Nhap he so cho da thuc bac"<<bac<<endl;
			hs = new int [bac + 1];
			for( int i = bac; i>= 0; i-- ){
				cout<<"He so cua bac "<<i<<":"; cin>>hs[i];
			}
		}
		void xuat(){
			for( int i = bac; i>= 0; i-- ){
				if(i == bac) cout<<hs[i] <<"x^"<<i;
				else if( hs[i] < 0) cout<<hs[i] <<"x^"<<i;
				else cout<<"+"<<hs[i] <<"x^"<<i;
			}
			cout<<endl;
		}
		friend dathuc operator + ( dathuc & a, dathuc & b);
		friend  dathuc operator- ( dathuc& a, dathuc& b);
};
dathuc operator + ( dathuc &a, dathuc &b){
	dathuc kq;
	kq.bac = max(a.bac,b.bac);
	kq.hs = new int [kq.bac +1];
	for( int i = 0;i <=kq.bac; i++){
		int hsA = (i <= a.bac) ? a.hs[i] : 0;
		int hsB = (i <= b.bac) ? b.hs[i] : 0;
		kq.hs[i] = hsA + hsB;
	}
	return kq;
}
dathuc operator - ( dathuc&  a, dathuc& b){
	dathuc kq;
	kq.bac = max(a.bac,b.bac);
	kq.hs = new int [kq.bac +1];
	for( int i = 0;i <= kq.bac; i++){
		int hsA = (i <= a.bac) ? a.hs[i] : 0;
		int hsB = (i <= b.bac) ? b.hs[i] : 0;
		kq.hs[i] = hsA - hsB;
	}
	return kq;
}

int main (){
	dathuc a,b,kq;
	
	a.nhap(); a.xuat();
	b.nhap(); b.xuat();
	kq= a+b; kq.xuat();
	kq= a-b; kq.xuat();
}