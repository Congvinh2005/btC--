#include<iostream>
#include<iomanip>
using namespace std;

class Time{
	private:
		 int gio,phut ,giay;
	public:
		Time(){
			gio = 0;
			phut = 0;
			giay = 0;
		}
		Time( int  h , int p, int s){
			gio = h;
			phut = p;
			giay  = s;
		}
		void nhap(){
			cout<<"Nhap gio: "; cin>> gio;
			cout<<"Nhap phut: "; cin>> phut;
			cout<<"Nhap giay: "; cin >> giay;
			chuanhoa();
		}
		void xuat(){
			cout<<setw(2) <<setfill('0')<<gio<<":";
			cout<<setw(2) <<setfill('0')<<phut<<":";
			cout<<giay<<endl;
		}
		void chuanhoa(){
				while (giay >= 60) { // Chuyển giây thành phút
                phut += 1;
                giay -= 60;
            }
            while (phut >= 60) { // Chuyển phút thành giờ
                gio += 1;
                phut -= 60;
            }
            while (gio >= 24) { // Chuyển giờ qua ngày
                gio -= 24;
            }
            while (giay < 0) {  // Xử lý trường hợp giảm giây dưới 0
                giay += 60;
                phut -= 1;
            }
            while (phut < 0) {  // Xử lý trường hợp giảm phút dưới 0
                phut += 60;
                gio -= 1;
            }
            while (gio < 0) {  // Xử lý trường hợp giảm giờ dưới 0
                gio += 24;
            }
		}
		Time operator ++(){
			giay+=1;
			chuanhoa();
			return *this;
		}
		Time operator --(){
			giay-= 1;
			chuanhoa();
			return *this;
		}
		
};
int main (){
	Time t1,tang,giam;
	
	t1.nhap(); t1.xuat(); 
	
	tang = t1;
	++tang; 

	tang.xuat();
	
	giam = t1;
	--giam;

	 giam.xuat();
}