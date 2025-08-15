#include <iostream>
#include <iomanip>
using namespace std;

class nguoi {
protected:
    string hoten;
    int ns;
public:
    nguoi() {}

    void nhap();
    void xuat();
};

class sinhvien : public nguoi {
private:
    string masv;
    float diemtb;
public:
    sinhvien() {}

    void nhap();
    void xuat();
    string getHoten() {
        return hoten;
    }
    string getMasv() {
        return masv;
    }
    float getdiemtrungbinh(){
    	return diemtb;
	}
};

// Phương thức của lớp nguoi
void nguoi::nhap() {
    cout << "Nhap ho ten: ";
    cin.ignore();
    getline(cin, hoten);
    cout << "Nhap nam sinh: ";
    cin >> ns;
}

void nguoi::xuat() {
    cout << setw(15) << left << hoten;
    cout << setw(15) << left << ns;
}

void sinhvien::nhap() {
    nguoi::nhap();
    cout << "Nhap ma sinh vien: ";
    cin.ignore();
    getline(cin, masv);
    cout << "Nhap diem trung binh: ";
    cin >> diemtb;
}

void sinhvien::xuat() {
    nguoi::xuat();
    cout << setw(15) << left << masv;
    cout << setw(15) << left << diemtb << endl;
}

int main() {
    int n;
    cout << "Nhap vao so luong sinh vien: ";
    cin >> n; 

    sinhvien* a = new sinhvien[n];
    for (int i = 0; i < n; i++) {
        cout << "Thong tin sinh vien thu " << i + 1 << ":" << endl;
        a[i].nhap();
    }

    cout << "\nDanh sach sinh vien nhap vao la:\n";
    cout << setw(15) << left << "Ho Ten"
	 << setw(15) << "Nam Sinh" << setw(15) 
	 << "Ma SV" << setw(15) 
	 << "Diem TB" << endl;
    for (int i = 0; i < n; i++) {
        a[i].xuat();
    }

    string tukhoa;
    cout << "Nhap vao ma sinh vien hoac ho ten can tim kiem: ";
    cin.ignore();
    getline(cin, tukhoa);

    int dem = 0;
    for (int i = 0; i < n; i++) {
        if (a[i].getMasv() == tukhoa || a[i].getHoten() == tukhoa) {
            a[i].xuat();
            dem++;
        }
    }

    if (dem == 0) {
        cout << "Khong co ma sinh vien hoac ho ten can tim kiem." << endl;
    }

    
    
    for( int i = 0;i < n; i++){
    	for( int j = i+1 ;j < n; j++){
    		if(a[i].getdiemtrungbinh() < a[j].getdiemtrungbinh()){
    			sinhvien tg = a[i];
    			a[i] = a[j];
    			a[j] = tg;
			}
		}
	}
	cout<<"Danh sach sinh vien sau khi sap xep la: \n";
	cout << setw(15) << left << "Ho Ten"
	 << setw(15) << "Nam Sinh" << setw(15) 
	 << "Ma SV" << setw(15) 
	 << "Diem TB" << endl;
    for (int i = 0; i < n; i++) {
        a[i].xuat();
    }
    
    delete[] a; 
    return 0;
}
















