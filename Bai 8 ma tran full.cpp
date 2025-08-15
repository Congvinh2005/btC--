//Câu 8: Viết chương trình thực hiện các yêu cầu sau:
//1.	Khai báo lớp ma trận với các thuộc tính: số hàng, số cột, các phần tử của ma trận.
//2.	Xây dựng các phương thức: nhập, xuất một đối tượng ma trận.
//3.	Nhập vào 1 ma trận. In ra màn hình ma trận vừa nhập. 
//Tính tổng các phần tử nằm trên 4 đường viền của ma trận.


#include<iostream>
using namespace std;

class matran{
	private :
		int hang;
		int cot;
		float arr[100][100];
	public: 
		void nhap(){
			cout<<"Nhap so hang: "; cin>>hang;
			cout<<"Nhap so cot: "; cin>> cot;
			for( int i = 0;i < hang; i++){
				for( int j = 0;j < cot; j++){
					cout<<"arr["<<i+1<<"]["<<j+1<<"] : ";
					cin>>arr[i][j];
				}
			}
		}
		void xuat(){
			cout<<"Ma tran nhap vao : \n";
			for( int i = 0;i < hang; i++){
				for( int j = 0;j < cot; j++){
					cout<<arr[i][j]<<" ";
				}
				cout<<endl;
			}
		}
		void  tongmatranduongvien(){
			if( hang > 0 && cot > 0){
				float tong = 0;
				for( int j = 0;j < cot; j++){
					tong += arr[0][j];
					tong+= arr[hang-1][j];
				}
				for( int i = 1;i < hang-1; i++){
					tong += arr[i][0];
					tong+= arr[i][cot-1];
				}
				cout<<"Tong ma tran duong vien = "<<tong <<endl;
			}
			else{
				cout<<"Ma tran khong le !";
			}
		
		}
};
int main(){
	matran mt;
	mt.nhap();
	mt.xuat();
	mt.tongmatranduongvien();
	return 0;
}