//Câu 2: Viết chương trình thực hiện các yêu cầu sau:
//1.	Khai báo lớp đa thức với các thuộc tính: bậc đa thức, các hệ số tương ứng.
//2.	Xây dựng các phương thức: nhập, xuất một đối tượng đa thức.
//3.	Định nghĩa toán tử +, - hai đa thức. Thực hiện cộng, trừ hai đa thức và in kết quả ra màn hình.

#include <iostream>
#include <cmath> 
using namespace std;

class dathuc {
private:
    int bac;
    int *hs;

public:
    void nhap() {
        cout << "Bac cua da thuc: ";
        cin >> bac;
        hs = new int[bac + 1];

        for (int i = bac; i >= 0; i--) {
            cout << "He so cua bac " << i << " : ";
            cin >> hs[i];
        }
    }

    void xuat() {
        for (int i = bac; i >= 0; --i) {
            if (i == bac) cout << hs[i] << "x^" << i; 
            else if (hs[i] < 0) cout << hs[i] << "x^" << i;
            else  cout << "+" << hs[i] << "x^" << i;
        }
        cout << endl;
    }

    friend dathuc operator+(dathuc &a, dathuc &b);
    friend dathuc operator-(dathuc &a, dathuc &b);
};

dathuc operator+(dathuc &a, dathuc &b) {
    dathuc kq;

    kq.bac = max(a.bac, b.bac);
    kq.hs = new int[kq.bac + 1]();  

    for (int i = 0; i <= kq.bac; ++i) {
        int hsA = (i <= a.bac) ? a.hs[i] : 0;  
        int hsB = (i <= b.bac) ? b.hs[i] : 0;  

        kq.hs[i] = hsA + hsB; 
    }

    return kq;
}

dathuc operator-(dathuc &a, dathuc &b) {
    dathuc kq;

    kq.bac = max(a.bac, b.bac);
    kq.hs = new int[kq.bac + 1]();  

    for (int i = 0; i <= kq.bac; ++i) {
        int hsA = (i <= a.bac) ? a.hs[i] : 0;  
        int hsB = (i <= b.bac) ? b.hs[i] : 0; 

        kq.hs[i] = hsA - hsB;  
    }

    return kq;
}

int main() {
    dathuc a, b, c, d;

    cout << "Nhap da thuc a:\n";
    a.nhap();
    cout << "Da thuc a: ";
    a.xuat();

    cout << "Nhap da thuc b:\n";
    b.nhap();
    cout << "Da thuc b: ";
    b.xuat();

    c = a + b;
    cout << "Tong cua da thuc a va b: ";
    c.xuat();

    d = a - b;
    cout << "Hieu cua da thuc a va b: ";
    d.xuat();

    return 0;
}

    




