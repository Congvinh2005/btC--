//Câu 22: 
//Viết chương trình thực hiện các yêu cầu sau:
//1.	Khai báo lớp SP1 cho các đối tượng là số phức với các thuộc tính: phần thực, phần ảo.
//Xây dựng hàm tạo, phương thức nhập số phức, in số phức, tính module số phức.
//2.	Xây dựng lớp SP2 kế thừa từ lớp SP1 và bổ sung:
//Nạp chồng các toán tử = (gán), < (so sánh nhỏ hơn theo module)
//3.	Viết chương trình chính ứng dụng lớp SP2 để nhập một danh sách các đối tượng là các số phức 
//(tối đa 10 phần tử).
// Tìm số phức có giá trị lớn nhất, nhỏ nhất.


#include<iostream>
#include <cmath>
using namespace std;

class sp1{
	protected:
		float pt,pa;
	public:
		sp1(){}
		sp1(float pt1, float pa1){
			this -> pt = pt1;
			this -> pa = pa1;
		}
		void nhap(){
			cout<<"Nhap phan thuc: "; cin>>pt;
			cout<<"Nhap phan ao "; cin>>pa;
		}
		void xuat(){
			cout<<pt;
			if(pa >= 0){
				cout<<"+"<<pa<<"i voi moduel = "<<moduel()<<endl;
			}
			else{
				cout<<pa<<"i voi moduel = "<<moduel()<<endl;
			}
		}
		float moduel() {
			return sqrt(pt*pt + pa*pa);
		}	
};
class sp2: public sp1{
	public:
		sp2 operator = (sp2 a){
			this ->pt = a.pt;
			this -> pa = a.pa;
			return * this;
		}
		bool operator < (sp2 a){
			return this->moduel() <a.moduel();
		}
		bool operator > (sp2 a){
			return this->moduel() >a.moduel();
		}
};

void Maxmin( sp2 a[], int n){
	sp2 max = a[0];
	sp2 min = a[0];
	for( int i = 0;i < n; i++){
		if( a[i] > max){
			max = a[i];
		}
		if(a[i] < min){
			min = a[i];
		}
	}
	cout<<"So phuc co gia tri lon nhat la: "; max.xuat();
	cout<<"So phuc co gia tri nho nhat la: "; min.xuat();
}
int main (){
	int n; 
	do{
		cout<<"Nhap so luong so phuc :"; cin>> n; cin.ignore();
	}while( n <1 || n > 10);
	
	sp2 a[n];
	for (int i = 0;i < n; i++){
		cout<<"Thong tin so phuc thu "<<i+1<<":"<<endl;
		a[i].nhap();
	}
	cout<<"Danh sach so phuc nhap vao la: \n";
		for (int i = 0;i < n; i++){
		a[i].xuat();
	}
	Maxmin(a,n);
	return 0;
}