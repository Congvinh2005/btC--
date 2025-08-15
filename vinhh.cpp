#include<iostream>
using namespace std;
void min (int a[], int n){
	int min = a[0];
	int index = 0;
	for( int i = 0;i < n; i++){
		if( a[i] < min ){
		 min = a[i];
		}
	}
	cout<<"\nPhan tu nho nhat trong mang la: ";
	for( int i = 0;i < n; i++){
		if(a[i] == min){
			cout<<a[i];
			index = i;
		}
	}
	
	cout<<"\nNam o vi tri: "<<index;
}
int main(){
	int n;
	cout<<"Nhap n so nguyen :";
	cin>>n;
	int a[n];
	for( int i = 0; i < n; i++){
		cout<<"a["<<i<<"]:";
		cin>> n;
	}
	for( int i = 0; i < n; i++){
		cout<<a[i]<<" ";
	}
	min(a,n);
	
}