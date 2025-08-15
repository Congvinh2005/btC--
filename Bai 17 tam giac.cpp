#include<iostream>
#include<iomanip>
#include<math.h>
using namespace std;

class diem {
	private:
    double x, y; 
public:
    void nhap() {
        cout << "\nx = "; cin >> x;
        cout << "y = "; cin >> y;
    }
    void xuat() {
        cout << "(" << x << "," << y << ")" << endl;
    }
    friend double module(diem a, diem b);
};

double module(diem a, diem b) { 
   return sqrt((b.x - a.x) * (b.x - a.x) + (b.y - a.y) * (b.y - a.y));
}

class tamgiac {
private:
    diem a, b, c;
    double ab, bc, ac; 
public:
    void nhap() {
        cout << "Nhap toa do dinh a: "; a.nhap();
        cout << "Nhap toa do dinh b: "; b.nhap();
        cout << "Nhap toa do dinh c: "; c.nhap();
    }
    void xuat() {
        cout << "Toa do a "; a.xuat();
        cout << "Toa do b "; b.xuat();
        cout << "Toa do c "; c.xuat();
    }
    void tinhdodai() {
        ab = module(a, b);  cout << fixed << setprecision(15) << "Do dai ab: " << ab << endl;
        bc = module(b, c);	cout << fixed << setprecision(15) << "Do dai bc: " << bc << endl;
        ac = module(a, c);  cout << fixed << setprecision(15) << "Do dai ac: " << ac << endl;
    }
    double getAB() { return ab; }
    double getBC() { return bc; }
    double getAC() { return ac; }
};

void kttamgiac(tamgiac x) {
    double a, b, c; 
    a = x.getAB(); b = x.getAC(); c = x.getBC();

    const double saiso = 1e-6; 

    if (a + b > c && a + c > b && b + c > a) {
        if (fabs(a-b) < saiso && fabs(b- c) < saiso) {
            cout << "Loai tam giac: Tam giac deu.\n";
        }
        else if ((a == b || b == c || c == a) && 
                 (fabs(a * a + b * b - c * c) < saiso || 
                  fabs(b * b + c * c - a * a) < saiso || 
                  fabs(a * a + c * c - b * b) < saiso)) {
            cout << "Loai tam giac: Tam giac vuong can.\n";
        }
        else if (a == b || b == c || c == a) {
            cout << "Loai tam giac: Tam giac can.\n";
        }
        else if (fabs(a * a + b * b - c * c) < saiso ||
                 fabs(b * b + c * c - a * a) < saiso ||
                 fabs(a * a + c * c - b * b) < saiso) {
            cout << "Loai tam giac: Tam giac vuong.\n";
        }
        else {
            cout << "Loai tam giac: Tam giac thuong.\n";
        }
    }
    else {
        cout << "Day khong phai la tam giac.\n";
    }
}

int main() {
    tamgiac x;
    x.nhap();
    x.xuat();
    x.tinhdodai();
    kttamgiac(x);
}  
