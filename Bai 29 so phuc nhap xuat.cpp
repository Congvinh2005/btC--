//Câu 29: 
//Viết chương trình thực hiện các yêu cầu sau:
//a
//Khai báo lớp số phức với các thuộc tính: phần thực, phần ảo.
//Xây dựng hàm tạo không đối, hàm tạo có đối, hàm hủy một đối tượng số phức.
//b
//Xây dựng các toán từ >>, << để nhập, xuất số phức dưới dạng a+bi.
//c
//Định nghĩa các toán tử +, -, *, / hai số phức. Thực hiện cộng, trừ, nhân, chia hai số phức và in kết quả ra màn hình.
//
#include<iostream>
#include<iomanip>
using namespace std;

class sophuc {
    protected:
        float thuc, ao;
    public:
        sophuc() {}

        sophuc(float thuc1, float ao1) {
            thuc = thuc1;
            ao = ao1;
        }

        friend istream &operator>>(istream &is, sophuc &a) {
            cout << "\nNhap phan thuc: ";
            is >> a.thuc;  
            cout << "Nhap phan ao: ";
            is >> a.ao;    
            return is;
        }

        friend ostream &operator<<(ostream &os, sophuc a) {
            os << a.thuc;
            if (a.ao >= 0)
                os << "+" << a.ao << "*i"; 
            else
                os << a.ao << "*i"; 
            return os;
        }

        sophuc operator+(sophuc &a) {
            return sophuc(thuc + a.thuc, ao + a.ao);
        }

        sophuc operator-(sophuc &a) {
            return sophuc(thuc - a.thuc, ao - a.ao);
        }

        sophuc operator*(sophuc &a) {
            return sophuc(thuc * a.thuc - ao * a.ao, thuc * a.ao + ao * a.thuc);
        }

        sophuc operator/(sophuc &a) {
            float module = a.thuc * a.thuc + a.ao * a.ao;
            float thucmoi = (thuc * a.thuc + ao * a.ao) / module;
            float aomoi = (ao * a.thuc - thuc * a.ao) / module;
            return sophuc(thucmoi, aomoi);
        }
};

int  main() {
    sophuc a1, a2, kq,c;
    
    cout << "Nhap so phuc 1:";
    cin >> a1;
    
    cout << "Nhap so phuc 2:";
    cin >> a2;

    c = a1 + a2;
    cout << "\nTong hai so phuc: " << c;

    kq = a1 - a2;
    cout << "\nHieu hai so phuc: " << kq;

    kq = a1 * a2;
    cout << "\nTich hai so phuc: " << kq;

    kq = a1 / a2;
    cout << "\nThuong hai so phuc: " << kq;

    return 0;
}
