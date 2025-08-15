//: Viết chương trình thực hiện các yêu cầu sau:
//1.	Khai báo lớp ma trận với các thuộc tính: số hàng, số cột, các phần tử của ma trận.
//2.	Xây dựng các phương thức: nhập, xuất một đối tượng ma trận.
//3.	Nhập vào hai ma trận đồng cấp. 
//Thực hiện cộng hai ma trận vừa nhập (dùng hàm bạn). 
//In ra màn hình hai ma trận ban đầu và ma trận kết quả.

#include <iostream>
using namespace std;

class Matran {
private:
    int m, n;
    float arr[100][100];

public:
    Matran() {
        m = 0;
        n = 0;
    }

    void nhap() {
        cout << "Nhap vao so hang > 0: ";
        cin >> m;
        cout << "Nhap vao so cot > 0: ";
        cin >> n;

        cout << "\nNhap vao cac phan tu ma tran:" << endl;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                cout << "arr[" << i << "][" << j << "] = ";
                cin >> arr[i][j];
            }
            
        }
    }

    void xuat() {
//        cout << "Ma tran:" << endl;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                cout << arr[i][j] << " ";
            }
            cout << endl;
        }
        cout << endl;
    }

    friend void tong2matran(Matran mt1, Matran mt2);
};

void tong2matran(Matran mt1, Matran mt2) {
    if (mt1.m == mt2.m && mt1.n == mt2.n) {
        Matran kq;
        kq.m = mt1.m;
        kq.n = mt1.n;

        for (int i = 0; i < kq.m; i++) {
            for (int j = 0; j < kq.n; j++) {
                kq.arr[i][j] = mt1.arr[i][j] + mt2.arr[i][j];
            }
        }

        cout << "Tong cua hai ma tran: " << endl;
        kq.xuat();
    } else {
        cout << "Kich thuoc 2 ma tran khong khop!" << endl;
    }
}

int main() {
    Matran mt1, mt2;

    cout << "Nhap ma tran 1:" << endl;
    mt1.nhap();
    mt1.xuat();

    cout << "Nhap ma tran 2:" << endl;
    mt2.nhap();
    mt2.xuat();

    tong2matran(mt1, mt2);

    return 0;
}
