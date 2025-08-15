#include<iostream>
using namespace std;
void trungbinhcong(int a[], int n){
	int dem = 0;
	int tong = 0;
	float tbc = 0;
	for( int i = 0;i < n; i++){
		if(a[i] % 2 == 0){
			tong += a[i];
			dem++;
		}
	}
	tbc =tong/dem;
	cout<<"\nTrung binh cong cac chu so chan la: "<<tbc;
}
int main(){
	int n;
	cout<<"Nhap n so nguyen: ";
	cin>> n;
	int a[n];
	for( int i = 0;i < n; i++){
		cout<<"Thong tin so nguyen thu nhat: ";
		cin>>a[i];
	}
	for( int i = 0;i < n; i++){
		cout<<a[i] <<" ";
	}
	trungbinhcong(a,n);
	return 0;
	
}