#include<iostream>
using namespace std;

class sophuc{
	private:
		int thuc;
		int ao;
	public:
		sophuc(){
			thuc = 0;
			ao = 0;
		}
		sophuc(int thuc1 , int ao1){
			thuc = thuc1;
			ao = ao1;
		}
		~sophuc(){
		}
		friend istream& operator >>(istream&in  ,sophuc&sp){
			cout<<"Nhap phan thuc: "; in>>sp.thuc;
			cout<<"Nhap phan ao: "; in>>sp.ao;
			return in;
		}
		friend ostream& operator <<(ostream& os, sophuc&sp){
			os<<sp.thuc;
			if( sp.ao < 0){
				os<<sp.ao<<"i"<<endl;
			}
			else os<<" + "<<sp.ao<<"i"<<endl;
			return os;
		}
	sophuc operator + (sophuc a){
		 sophuc kq;
		kq.thuc = thuc + a.thuc;
		kq.ao = ao + a.ao;
		 return kq;
	}
	sophuc operator - (sophuc a){
		 sophuc kq;
		kq.thuc = thuc - a.thuc;
		kq.ao = ao - a.ao;
		return kq;
	}
	sophuc operator * (sophuc a){
		 sophuc kq;
		kq.thuc = thuc * a.thuc- ao * a.ao;
		kq.ao = thuc*a.ao + ao*a.thuc;
		 return kq;
	}
	sophuc operator / (sophuc a){
		 sophuc kq;
		int ms = a.thuc * a.thuc + a.ao * a.ao;
		kq.thuc = (thuc * a.thuc + ao * a.ao) /ms;
		kq.ao = (ao*a.thuc - thuc*a.ao) / ms ;
		return kq;
	}
};
int main() {
    sophuc sp1, sp2;
    cout << "Nhap so phuc thu nhat:" << endl;
    cin >> sp1;
    cout << "Nhap so phuc thu hai:" << endl;
    cin >> sp2;

    cout << "\nSo phuc thu nhat: " << sp1 << endl;
    cout << "So phuc thu hai: " << sp2 << endl;

    sophuc tong = sp1 + sp2;
    sophuc hieu = sp1 - sp2;
    sophuc tich = sp1 * sp2;
    sophuc thuong = sp1 / sp2;

    cout << "\nTong: " << tong << endl;
    cout << "Hieu: " << hieu << endl;
    cout << "Tich: " << tich << endl;
    cout << "Thuong: " << thuong << endl;

    return 0;
}

