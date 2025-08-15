//Câu 19: Viết chương trình thực hiện các yêu cầu sau:
//1.	Khai báo lớp PS1 cho các đối tượng là phân số với các thuộc tính: tử số, mẫu số.
//Xây dựng phương thức nhập phân số (mẫu số khác 0), in phân số, tối giản phân số.
//2.	Xây dựng lớp PS2 kế thừa từ lớp PS1 và bổ sung:
//Nạp chồng các toán tử: = (gán), < (nhỏ hơn). >(lớn hơn)
//1.	Viết chương trình chính ứng dụng lớp PS2 để nhập một danh sách các đối tượng là các phân số (tối đa 10 phần tử). 
//Tìm phân số có giá trị lớn nhất, nhỏ nhất.
// Sắp xếp lại danh sách đã nhập theo trật tự giảm dần của gias tri phan so

#include<iostream>
#include<cmath>

using namespace std;

class ps1{
	protected:
		int ts,ms;
	public: 
		ps1(){
		}
		void nhap(){
			cout<<"Nhap tu so: "; cin>>ts;
			do{
				cout<<"Nhap mau so: "; cin>>ms;
			} while( ms == 0);
			
		}
		void xuat(){
			//toigian();
			cout<<ts<<"/"<<ms<<" = "<< float(ts)/ms<<endl;
		}
		void toigian(){
			int a= abs(ts), b = abs(ms);
			while( b != 0){
				int tg = a % b;
				a = b;
				b = tg;
			}
			ts /= a;
			ms /= a;
		}
		float giatri(){
			return float(ts)/ms;
		}
};
class ps2 :public ps1{
	public: 
		ps2 operator = (ps2 a){
			this -> ts = a.ts;
			this -> ms = a.ms;
			return *this;
		}
		bool operator > (ps2 a){
			return this->ts*a.ms >a.ts* this->ms; 
		}
		bool operator < (ps2 a){
			return this->ts*a.ms < a.ts* this->ms; 
		}
};
void MaxMin(ps2 a[], int n){
	ps2 max = a[0];
	ps2 min = a[0];
	for ( int i = 0;i < n; i++){
		if( a[i] > max){
			max = a[i];
		}
		if( a[i] < min){
			min = a[i];
		}
	} 
	cout<<"Phan so co gia tri lon nhat la: "; max.xuat();
	cout<<"Phan so co gia tri nho nhat la: "; min.xuat();
}
void sapxep( ps2 a[], int n){
	for ( int i = 0;i < n; i++){
		for( int j = i+1; j < n; j++){
			if(a[i].giatri() < a[j].giatri()){
				ps2 tg = a[i];
				a[i] = a[j];
				a[j] = tg;
			}
		}
	}
}
int main (){
	int n;
	do{
		cout<<"Nhap vao so luong phan so toi da la 10: "; cin>> n; cin.ignore();
	}
	while( n < 1 || n > 10);
	
	ps2 a[n];
	for( int i = 0;i < n; i++){
		cout<<"Thong tin phan so thu "<< i+1<<":"<<endl;
		a[i].nhap();
	}
	cout<<"Danh sach phan so nhap vao la: \n";
	for ( int i = 0;i < n; i++){
		a[i].xuat();
	}
	MaxMin(a,n);
	sapxep(a,n);
	cout<<"Danh sach phan so theo trat tu giam dan cua gia tri la: \n";
	for ( int i = 0;i < n; i++){
		a[i].xuat();
	}
	return 0;
	
}