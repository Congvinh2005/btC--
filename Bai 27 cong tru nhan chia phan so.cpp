//Câu 27: Viết chương trình thực hiện các yêu cầu sau:
//a
//Khai báo lớp phân số với các thuộc tính: tử số, mẫu số.
//Xây dựng hàm tạo không đối, hàm tạo có đối, hàm hủy một đối tượng phân số.
//b
//Xây dựng các phương thức: nhập, xuất, rút gọn một đối tượng phân số.
//c
//Định nghĩa các toán tử +, -, *, / hai phân số. 
//Thực hiện cộng, trừ, nhân, chia hai phân số (kết quả phải được tối giản) và in kết quả ra màn hình.



#include<iostream>
#include<iomanip>

using namespace std;
class phanso{
	private :
		int ts,ms;
	public:
		phanso(){
		};
		phanso(int ts1,int ms1){
			this-> ts = ts1;
			this->	ms = ms1;
		}
		~phanso(){};
		
		void nhap(){
			cout<<"\nNhap tu so: "; cin>> ts;
			do{
				cout<<"Nhap mau so: "; cin >> ms;
			}
			while(ms== 0);
		}
		void xuat(){
			toigian();
			cout<<ts<<"/"<<ms<<" = "<<float(ts)/ms<<endl;
		}
		
		void toigian(){
			int a = abs(ts), b = abs(ms);
	        while (b != 0) {
	            int tmp = a % b;
	            a = b;
	            b = tmp;
	        }
	        ts /= a;
	        ms /= a;
		}
		
		phanso operator + (phanso a){
			phanso kq;
			kq.ts = ts*a.ms + ms*a.ts;
			kq.ms = ms * a.ms;
			return kq;
		}
		
		phanso operator - (phanso a){
			phanso kq;
			kq.ts = ts*a.ms - ms*a.ts;
			kq.ms = ms * a.ms;
			return kq;
		}
		
		phanso operator  * (phanso a){
			phanso kq;
			kq.ts = ts*a.ts;
			kq.ms = ms * a.ms;
			return kq;
		}
		phanso operator/  (phanso a){
			phanso kq;
			kq.ts = ts*a.ms;
			kq.ms = ms * a.ts;
			return kq;
		}	
};
int main (){
	phanso a,b,c,d,e,f;
	
	cout<<"Nhap vao phan so thu nhat: "; 
	a.nhap();    a.xuat();
	
	cout<<"Nhap vao phan so thu hai: ";

	b.nhap();	b.xuat();
	
	c = a+b; cout<<"Cong 2 phan so = "; c.xuat();
	d = a-b; cout<<"Tru 2 phan so = "; d.xuat();
	e = a*b; cout<<"Nhan 2 phan so = "; e.xuat();
	f = a/b; cout<<"Chia 2 phan so = "; f.xuat();
	
	return 0;
	
}