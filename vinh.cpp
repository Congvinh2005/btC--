#include <iostream>
#include <conio.h>
using namespace std;

class time {
    private:
        int h, p, s;
    public:
        
        time() {
            h = 0;
            p = 0;
            s = 0;
        }

        time(int h1, int p1, int s1) {
            h = h1;
            p = p1;
            s = s1;
        }
        void nhap() {
            cout << "Nhap gio: "; cin >> h;
            cout << "Nhap phut: "; cin >> p;
            cout << "Nhap giay: "; cin >> s;
            cout << endl;
        }

        
        void xuat() {
            cout << "Bay gio la: " << endl;
            cout << h << ":" << p << ":" << s << endl;
            cout << endl;
        }

        
        void chuanhoa() {

			while (s >= 60) { // Chuyển giây thành phút
                p += 1;
                s -= 60;
            }
            while (p >= 60) { // Chuyển phút thành giờ
                h += 1;
                p -= 60;
            }
            while (h >= 24) { // Chuyển giờ qua ngày
                h -= 24;
            }
            while (s < 0) {  // Xử lý trường hợp giảm giây dưới 0
                s += 60;
                p -= 1;
            }
            while (p < 0) {  // Xử lý trường hợp giảm phút dưới 0
                p += 60;
                h -= 1;
            }
            while (h < 0) {  // Xử lý trường hợp giảm giờ dưới 0
                h += 24;
            }
        }

        
        time operator ++() {
            s += 1;
            chuanhoa();
            return *this;
        }

        	
        time operator --() {
            s -= 1;
            chuanhoa();
            return *this;
        }
};

int main() {
    time t, tang, giam;

	t.nhap();
	t.chuanhoa();
	t.xuat();
	
	
	tang = t; 
	tang = ++tang; 
	tang.chuanhoa();
	tang.xuat();
	
	giam = t;
	giam = --giam; 
	giam.chuanhoa();
	giam.xuat();


    getch();
}