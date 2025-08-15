//Câu 3: Viết chương trình thực hiện các yêu cầu sau:
//1.	Khai báo lớp date với các thuộc tính: ngày, tháng, năm.
//Xây dựng hàm tạo không đối, hàm tạo có đối, hàm hủy một đối tượng date.
//2.	Xây dựng các phương thức: nhập, xuất, chuẩn hóa một đối tượng date.
//Định nghĩa toán từ ++,-- để tăng, giảm một ngày. 
//Thực hiện tăng, giảm một ngày và in kết quả ra màn hình (kết quả phải được chuẩn hóa dưới dạng dd-mm-yyyy).
//Int a;
//A++;//thực hiện biểu thức A trước sau đó mới tăng a lên một đơn vị
//++A; // Tăng A trước lên 1 một đơn sau rồi mới thực hiện biểu thức

#include <iostream>
#include <iomanip>
using namespace std;

class Date {
private:
    int ngay, thang, nam;

public:
    Date() {
        ngay = 0;
        thang = 0;
        nam = 2000;
    }

    Date(int d, int m, int y) {
        ngay = d;
        thang = m;
        nam = y;
       
    }

    ~Date() {}

    bool namnhuan(int y) {
        return (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);
    }

    int ktngay(int m, int y) {
        if (m == 2)
            return namnhuan(y) ? 29 : 28;
        if (m == 4 || m == 6 || m == 9 || m == 11)
            return 30;
        return 31;
    }

    void chuanhoa() {
        while (thang > 12) {
            thang -= 12;
            nam++;
        }
        while (thang <= 0) {
            thang += 12;
            nam--;
        }

        while (ngay > ktngay(thang, nam)) {
            ngay -= ktngay(thang, nam);
            thang++;
            if (thang > 12) {
                thang = 1;
                nam++;
            }
        }
        while (ngay <= 0) {
            thang--;
            if (thang <= 0) {
                thang = 12;
                nam--;
            }
            ngay += ktngay(thang, nam);
        }
    }

    void input() {
        cout << "Nhap vao ngay: ";
        cin >> ngay;
        cout << "Nhap vao thang: ";
        cin >> thang;
        cout << "Nhap vao nam: ";
        cin >> nam;
        chuanhoa();
    }

    void print() {
        cout << setw(2) << setfill('0') << ngay << "-"
             << setw(2) << setfill('0') << thang << "-"
             << nam << endl;
    }

    Date& operator++() {
        ngay++;
        chuanhoa();
        return *this;
    }

    Date& operator--() {
        ngay--;
        chuanhoa();
        return *this;
    }
};

int main() {
    Date date, goc1, goc2;

    date.input();
    date.print();

    goc1 = date;
    ++goc1;
    goc1.print();

    goc2 = date;
    --goc2;
    goc2.print();

    return 0;
}
