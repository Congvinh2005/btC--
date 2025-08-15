//Câu 1: Vi?t chuong trình th?c hi?n các yêu c?u sau: 
//1.	Khai báo l?p thí sinh v?i các thu?c tính: mã thí sinh, h? tên, di?m toán, di?m lý, di?m hóa. 
//2.	Xây d?ng các phuong th?c: nh?p, xu?t, tính t?ng di?m m?t d?i tu?ng thí sinh. 
//Xây d?ng constructor không d?i, có d?i 
//3.	Nh?p vào n thí sinh. In ra màn hình thông tin c?a thí sinh có t?ng di?m cao nh?t 
//(yêu c?u s? d?ng bi?n con tr? d? c?p phát và gi?i phóng b? nh?). 
//4.	Tìm ki?m sinh viên theo h? tên 

#include<iostream>
#include<iomanip>

using namespace std;
class thisinh{
	private:
		string mats;
		string hoten;
		float diemtoan;
		float diemly;
		float diemhoa;
	public :
		thisinh(){
			
		}
		thisinh(string mats,string hoten,float diemtoan,float diemly,float diemhoa){
			mats = "";
			hoten = "";
			diemtoan = 0;
			diemly = 0;
			diemhoa = 0;
		}
		void nhap(){
			cout<<"Nhap ma thi sinh: "; getline(cin,mats);
			cout<<"Nhap vao ho ten: "; getline(cin,hoten);
			cout<<"Nhap vao diem toan: "; cin>>diemtoan;
			cout<<"Nhap vao diem ly: "; cin>> diemly;
			cout<<"Nhap vao diem hoa: "; cin >>diemhoa; cin.ignore();
		}
		void xuat(){
			cout<<setw(15)<<left<<mats;
				cout<<setw(15)<<left<<hoten;
					cout<<setw(15)<<left<<diemtoan;
						cout<<setw(15)<<left<<diemly;
							cout<<setw(15)<<left<<diemhoa <<endl;
		}
		
	
		string getHOTEN(){
			return hoten;
		}
		float getDiemtoan(){
			return diemtoan;
		}
		float getDiemly(){
			return diemly;
		}
		float getDiemhoa(){
			return diemhoa;
		}
};
void tieude(){
	cout<<setw(15)<<left<<"Ma thi sinh";
				cout<<setw(15)<<left<<"Ho ten";
					cout<<setw(15)<<left<<"Diem toan";
						cout<<setw(15)<<left<<"Diem ly";
							cout<<setw(15)<<left<<"Diem hoa" <<"\n---------------------------------------------------"<<endl;
}
	float tongdiem(thisinh ts){
			return ts.getDiemtoan() + ts.getDiemly() + ts.getDiemhoa();
		}
int main (){
	int n; cout<<"Nhap vao so luong thi sinh :"; cin >> n; cin.ignore();
	thisinh * a = new thisinh[n];
	
	for ( int i = 0;i < n; i++){
		cout<<"Thong tin thi sinh thu "<<i+1<<" : "<<endl;
		a[i].nhap();
	}
	
	cout<<"Xuat danh sach thi sinh:\n";
	tieude();
	for ( int  i = 0;i < n; i++){
		a[i].xuat();
	}
	cout<<"Danh sach thi sinh co tong diem cao nhat:\n";
	tieude();
	
	
  thisinh tongmax = a[0];
    for (int i = 1; i < n; i++) { // Tìm t?ng di?m cao nh?t
        if (tongdiem(a[i]) > tongdiem(tongmax)) {
            tongmax = a[i];
        }
    }

    for (int i = 0; i < n; i++) { // In ra thí sinh có t?ng di?m b?ng tongmax
        if (tongdiem(a[i]) == tongdiem(tongmax)) {
            a[i].xuat();
        }
    }
    
      // Tìm ki?m thí sinh theo tên
    string tukhoa;
    cout << "Nhap vao ho ten sinh vien can tim kiem: ";
    getline(cin, tukhoa);

    int dem = 0;
    for (int i = 0; i < n; i++) {
        if (a[i].getHOTEN() == tukhoa) {
            if (dem == 0) {
                cout << "Thong tin sinh vien can tim kiem la:\n";
                tieude();
            }
            a[i].xuat();
            dem++;
        }
    }

    if (dem == 0) {
        cout << "Khong tim thay thong tin sinh vien co ho ten can tim kiem !!!" << endl;
    }
	
}