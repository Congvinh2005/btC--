#include<iostream>
#include<iomanip>

using namespace std;

class nhansu{
	protected:
		string manv;
		string hoten;
		int namsinh;
	public: 
		void nhap();
		void xuat();
};
class canbo:  public nhansu{
	private: 
		float luongcoban;
		float hesoluong;
    public: 
		void nhap();
		void xuat(); 
		

		float getLuongcoban(){
			return luongcoban;
			
		}
		float getHesl(){
			return hesoluong;
		}
};
void nhansu::nhap(){
	cout<<"\nNhap ma sinh vien: "; getline(cin,manv);
	cout<<"Nhap ho ten: "; getline(cin,hoten);
	cout<<"Nhap nam sinh: "; cin>>namsinh;cin.ignore();
}
void nhansu::xuat(){
	cout<<setw(20)<<left<<manv;
	cout<<setw(20)<<left<<hoten;
	cout<<setw(20)<<left<<namsinh;
	
}
void canbo::nhap(){
	nhansu::nhap();
	cout<<"Nhap ma luong co ban: "; cin>>luongcoban;
	cout<<"Nhap he so luong: ";cin>>hesoluong; cin.ignore();
}
void canbo::xuat(){
	nhansu::xuat();
	cout<<setw(20)<<left<<luongcoban;
	cout<<setw(20)<<left<<hesoluong<<endl;	
	//cout<<setw(20)<<left<<getTienLuong()<<endl;
}
void tiede(){
	cout<<setw(20)<<left<<"Ma nhan vien";
	cout<<setw(20)<<left<<"Ho ten";
	cout<<setw(20)<<left<<"Nam sinh";
	cout<<setw(20)<<left<<"Luong co ban";
	cout<<setw(20)<<left<<"He so luong"<<endl;	

}
float tienluong(canbo& a){
	return a.getLuongcoban() * a.getHesl();
}
int main (){
	int n; cout<<"Nhap so luong can bo: "; cin>> n; cin.ignore();
	canbo * a= new canbo[n];
	
	for ( int i = 0;i < n; i++){
		cout<<"Thong tin can bo thu "<<i + 1<<": ";
		a[i].nhap();
	}
	cout<<"Danh sach can bo:\n";
	tiede();
	for( int i = 0;i < n; i++){
		a[i].xuat();
		
	}


	for( int i = 0;i < n; i++){
		for( int j = i +1; j<n; j++){
			if(tienluong(a[i]) < tienluong(a[j])){
				canbo tg = a[i];
				a[i] = a[j];
				a[j]= tg;
			}
		}
	}
	cout<<"Danh sach can bo theo tien luong giam dan la: \n";
	tiede();
	for( int i = 0;i < n; i++){
		a[i].xuat();
		cout<<"Tien luong = "<<tienluong(a[i])<<endl;	
	}
	
	delete[] a;
	return 0;
}