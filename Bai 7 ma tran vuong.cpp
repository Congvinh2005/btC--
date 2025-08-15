//Câu 7: Viết chương trình thực hiện các yêu cầu sau: 
//1.	Khai báo lớp ma trận vuông với các thuộc tính: cấp ma trận, các phần tử của ma trận. 
//2.	Xây dựng các phương thức: nhập, xuất một đối tượng ma trận. 
//3.	Nhập và 1 ma trận. In ra màn hình ma trận vừa nhập. 
//Tính tổng các phần tử nằm trên đường chéo chính, tổng các phần tử nằm trên đường chéo phụ của ma trận. 


#include<iostream>
#include<iomanip>
using namespace std;

class matranvuong{
	private: 
		int cap;
		float a[100][100];
	public :
//		void setCap(int n){
//			cap = n;
//		}
		void nhap(){
			cout<<"Nhap cap cho ma tran vuong :"; cin>> cap;
			cout<<"Nhap cac phan tu cho ma tran cap " <<cap <<endl;
			for( int i = 0;i < cap; i++){
				for( int j = 0;j < cap; j++){
					cout<<"a["<<i+1<<"]["<<j+1<<"] : ";
					cin>>a[i][j];
				}
			}
			
		}
		void xuat(){
			cout<<"Xuat cac phan tu ma tran :\n";
			for( int i = 0;i < cap; i++){
				for( int j = 0;j < cap; j++){
					cout<<a[i][j]<<" ";
				}
				cout<<endl;
			}
		}
		void duongcheochinh(){ // phuong thuc cach 1
			if (cap > 0) {
				float tongcheochinh = 0;
				float tongcheophu = 0;
				for( int i = 0;i < cap; i++){
					tongcheochinh+= a[i][i];
					tongcheophu+= a[i][cap - i -1];
				}
				cout<<"\n Tong duong cheo chinh cua ma tran vuong  = "<<tongcheochinh;
				cout<<"\n Tong duong cheo chinh cua ma tran vuong  = "<<tongcheophu;
			}
			else{
				cout << "Ma tran khong vuong!" << endl;
			}
		}
		friend void Duongcheo(matranvuong mt); 
};
void Duongcheo(matranvuong mt) {
    if (mt.cap > 0) {
        float tongChinh = 0, tongPhu = 0;

        for (int i = 0; i < mt.cap; i++) {
            tongChinh += mt.a[i][i];                  
            tongPhu += mt.a[i][mt.cap - 1 - i];     
        }

        cout << "\nTong cac phan tu nam tren duong cheo chinh la: " << tongChinh << endl;
        cout << "Tong cac phan tu nam tren duong cheo phu la: " << tongPhu << endl;
    } else {
        cout << "Ma tran khong vuong!" << endl;
    }
}


int main (){
//	int n;
//	cout<<"Nhap cap cho ma tran vuong: "; cin>> n; cin.ignore();
	matranvuong mt;
	//mt.setCap(n);
	mt.nhap();
	mt.xuat();
	mt.duongcheochinh();
	Duongcheo(mt);
}