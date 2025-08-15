//
//Câu 20: Viết chương trình thực hiện các yêu cầu sau:
//2.	Khai báo lớp SP1 cho các đối tượng là số phức với các thuộc tính: phần thực, phần ảo.
//Xây dựng hàm tạo, phương thức nhập số phức, in số phức, tính module số phức.
//3.	Xây dựng lớp SP2 kế thừa từ lớp SP1 và bổ sung:
//Nạp chồng các toán tử: = (gán), > (so sánh lớn hơn theo module).
//4.	Viết chương trình chính ứng dụng lớp SP2 để nhập một danh sách các đối tượng là các số phức (tối đa 10 phần tử). Sắp xếp lại danh sách đã nhập theo trật tự giảm dần của module. Tìm số phức lớn nhất, nhỏ nhất. 


#include<iostream>
#include<cmath>
using namespace std;

class sp1{
	protected:
		float thuc, ao;
	public: 
		sp1(){
		}
		sp1(float thuc1, float ao1){
			this->thuc = thuc1;
			this -> ao = ao1;
		}
		void nhap(){
			cout<<"Nhap phan thuc: "; cin>> thuc;
			cout<<"Nhap phan ao: "; cin>> ao;
		}
		void xuat(){
			cout<<thuc;
			if(ao >= 0){
				cout<<"+"<<ao<<"i voi moduel = "<<moduel()<<endl;
			}
			else{
				cout<<ao<<"i voi moduel = "<<moduel()<<endl;
			}
		}
		float moduel(){
			return sqrt(thuc*thuc + ao* ao);
		}
};
class sp2 : public sp1{
	public:
		sp2 operator = (sp2 a){
			this->thuc = a.thuc;
			this->ao = a.ao;
			return *this;
		}
		bool operator <(sp2 a){
			return this-> moduel() < a.moduel();
		}
		bool operator > (sp2 a){
			return this-> moduel() > a.moduel();
		}
};
void sapxep(sp2 a[], int n){
	for ( int i =0; i < n; i++){
		for( int j = i+1; j < n; j++){
			if(a[i].moduel() > a[j].moduel()){
				sp2 tg = a[i];
				a[i] = a[j];
				a[j] = tg;
			}
		}
	}
}
void MaxMin(sp2 a[], int n){
	sp2 max = a[0];
	sp2 min = a[0];
	for ( int i = 0;i < n; i++){
		if(a[i] > max){
			max = a[i];
		}
		if(a[i] < min){
			min = a[i];
		}
	}
	cout<<"So phuc lon nhat trong mang la: "; max.xuat();
	cout<<"So phuc nho nhat trong mang la: "; min.xuat();
}
int main (){
	int n; 
	do{
		cout<<"Nhap vao so luong phan so toi da la 10: "; cin>> n; cin.ignore();
	} while( n< 1 || n > 10);
	
	sp2 a[n];
	
	for( int i = 0;i < n; i++){
		cout<<"Thong tin so phuc thu "<<i+1<<":"<<endl;
		a[i].nhap();
	}
	cout<<"Danh sach so phuc nhap vao la: \n";
		for( int i = 0;i < n; i++){
		a[i].xuat();
	}
	sapxep(a,n);
	cout<<"Danh sach so phuc sap xep theo thu tu tang dan cua moduel la: \n";
		for( int i = 0;i < n; i++){
		a[i].xuat();
	}
	MaxMin(a,n);
	
	return 0;
	
}