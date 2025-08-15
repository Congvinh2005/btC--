#include<iostream>
#include<iomanip>
using namespace std;

class nhansu {
protected:
    string manv;
    string hoten;
    int namsinh;
public:
    void nhap();
    void xuat();
};

class congnhan : public nhansu {
private:
    int ngaycong;
public:
    void nhap();
    void xuat();
    int getngaycong() const {
        return ngaycong;
    }
};
void nhansu::nhap() {
    cout << "Nhap ma nhan vien: "; getline(cin, manv);
    cout << "Nhap ho ten: "; getline(cin, hoten);
    cout << "Nhap nam sinh: "; cin >> namsinh; cin.ignore();
}

void nhansu::xuat() {
    cout << setw(15) << left << manv;
    cout << setw(15) << left << hoten;
    cout << setw(15) << left << namsinh;
}

void congnhan::nhap() {
    nhansu::nhap();
    cout << "Nhap ngay cong: "; cin >> ngaycong; cin.ignore();
}

void congnhan::xuat() {
    nhansu::xuat();
    cout << setw(15) << left << ngaycong<<endl;
}
void tieude() {
    cout << setw(15) << left << "Ma nhan vien";
    cout << setw(15) << left << "Ho ten";
    cout << setw(15) << left << "Nam sinh";
    cout << setw(15) << left << "Ngay cong"<<"\n-----------------------------------------------------------------------------"<<endl;
	
}
float tienthuong(congnhan & a){
    	if(a.getngaycong() > 26){
    		return (a.getngaycong()-26) *100000 ;
		}
    	else return 0;
}
int main() {
    int n;
    cout << "Nhap vao so cong nhan: "; cin >> n; cin.ignore();
    congnhan* a = new congnhan[n];

    for (int i = 0; i < n; i++) {
        cout << "Thong tin cong nhan thu " << i + 1 << ":" << endl;
        a[i].nhap();
    }

    cout << "Danh sach cong nhan:\n";
    tieude();
    for (int i = 0; i < n; i++) {
        a[i].xuat(); cout<<"Tien thuong  = "<<tienthuong(a[i])<<endl;
    }

	int dem = 0;
    cout << "\nDanh sach cong nhan duoc thuong:\n";
    tieude();
    for (int i = 0; i < n; i++) {
        if (a[i].getngaycong() > 26) {
            a[i].xuat();
            dem++;
            cout<<"Tien thuong  = "<<tienthuong(a[i])<<endl;

        }
    }
    if( dem == 0){
    	cout<<"Khong co cong nhan nao duoc thuong !!!";
	}

    delete[] a;
    return 0;
}
