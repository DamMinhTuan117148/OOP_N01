#include <bits/stdc++.h>

using namespace std;
class HoaDon;
class NguoiBan {
    string hoTen;
    int maNguoiBan;
    string diaChi;
    int maThue;
	
public:
    NguoiBan();
    void nhap();
    void in();
    friend class HoaDon;
};

NguoiBan::NguoiBan() {
    hoTen = "";
    maNguoiBan = 0;
    diaChi = "";
    maThue = 0;
}

void NguoiBan::nhap() {
    cout << "Nhap ten nguoi ban: ";
    cin >> hoTen;
    cout << "\nNhap ma nguoi ban: ";
    cin >> maNguoiBan;
    cout << "\nNhap dia chi nguoi ban: ";
    cin >> diaChi;
    cout << "\nNhap ma thue nguoi ban: ";
    cin >> maThue;
}

void NguoiBan::in() {
    cout << "\nHo ten: " << hoTen;
    cout << "\nDia chi: " << diaChi;
    cout << "\nMa nguoi ban: " << maNguoiBan;
    cout << "\nMa thue: " << maThue;
}

class NguoiMua {
    string hoTen;
    int maNguoiMua;
    string diaChi;
    int sdt;

public:
    NguoiMua();
    void nhap();
    void in();
    friend class HoaDon;
};

NguoiMua::NguoiMua() {
    hoTen = "";
    maNguoiMua = 0;
    diaChi = "";
    sdt = 0;
}

void NguoiMua::nhap() {
    cout << "Nhap ten nguoi mua: ";
    cin >> hoTen;
    cout << "\nNhap ma nguoi mua: ";
    cin >> maNguoiMua;
    cout << "\nNhap dia chi nguoi mua: ";
    cin >> diaChi;
    cout << "\nNhap sdt nguoi mua: ";
    cin >> sdt;
}

void NguoiMua::in() {
    cout << "\nHo ten: " << hoTen;
    cout << "\nDia chi: " << diaChi;
    cout << "\nMa nguoi ban: " << maNguoiMua;
    cout << "\nMa sdt: " << sdt;
}

class MatHang {
    string tenHang;
    int soLuong;
    string donViTinh;
    double donGia;

public:
    MatHang();
    void nhap();
    void in();
    double thanhTien() {
        return soLuong * donGia;
    }
    string getTenHang(){
    	return tenHang;
	}
	friend class HoaDon;
};

MatHang::MatHang() {
    tenHang = "";
    soLuong = 0;
    donViTinh = "";
    donGia = 0;
}

void MatHang::nhap() {
    cout << "Nhap ten mat hang: ";
    cin >> tenHang;
    cout << "\nSo luong mat hang: ";
    cin >> soLuong;
    cout << "\nNhap don gia mat hang: ";
    cin >> donGia;
    cout << "\nNhap don vi tinh: ";
    cin >> donViTinh;
}

void MatHang::in() {
    cout << "\nIn ten mat hang: " << this->tenHang;
    cout << "\nSo luong mat hang: " << this->soLuong;
    cout << "\nDon gia mat hang: " << this->donGia;
    cout << "\nDon vi tinh: " << this->donViTinh;
}

class HoaDon {
    NguoiBan x;
    NguoiMua y;
    int soLoaiMatHang;
    MatHang *a;

public:
    HoaDon();
    void nhap();
    void in();
    double tongTien(){
    	double money = 0 ;
    	for(int i = 0 ; i < soLoaiMatHang;i++){
    		money += a[i].thanhTien();
		}
		return money;
	}
	void sapXep();
	void timKiem(string s);
};

void HoaDon::sapXep(){
	for(int i = 0 ; i < this->soLoaiMatHang;i++){
		for(int j = i +1; j < this->soLoaiMatHang;j++){
			if(a[j].tenHang < a[i].tenHang){
				MatHang temp = a[j];
				a[j] = a[i];
				a[i] = temp;
			}
		}
	}
}
void HoaDon::timKiem(string s){
	bool flag = false;
	for(int i = 0 ; i < this->soLoaiMatHang;i++){
		if(a[i].tenHang.find(s) != string::npos){
			bool flag = true;
			cout<< "\n==========================\n";
			cout << "Vi tri tim duoc la " << i << endl;
			break;
		}
	}
}
HoaDon::HoaDon() {
	x = NguoiBan();// neu viet this thi phai dung mui ten this->x = NguoiBan();
	y = NguoiMua();
    soLoaiMatHang = 0;
    
}

void HoaDon::nhap() {
    cout << "Nhap thong tin nguoi ban: \n";
    x.nhap();
    cout << "Nhap thong tin nguoi mua: \n";
    y.nhap();
    cout << "Nhap so loai mat hang: \n";
    cin >> soLoaiMatHang;
    a = new MatHang[soLoaiMatHang];
    for (int i = 0; i < soLoaiMatHang; i++) {
        a[i].nhap();
    }
    cout << "Thong tin mat hang\n";
    for (int i = 0; i < soLoaiMatHang; i++) {
        a[i].in();
    }
}
void HoaDon::in(){
	cout<<"\n===========================THONG TIN HOA DON =============================\n";
	cout << "============================Thong tin nguoi ban===========================\n";
    x.in();
    cout<<"\n===========================Thong tin nguoi mua============================\n";
    y.in();
    cout<<"\n===========================Thong tin mat hang ============================\n";
    cout<<"Tong so loai mat hang : " << this->soLoaiMatHang<< endl;
    cout << "Thong tin mat hang\n";
    for (int i = 0; i < soLoaiMatHang; i++) {
    	cout<<"\n==================Mat hang so : " << i << "=============================\n";
        a[i].in();
    }
    double money = this->tongTien();
    cout <<"\nTONGTIEN cua hang hoa : " << money << endl;
}

int main() {
	HoaDon st;
	st.nhap();
	st.sapXep();
	st.timKiem("KemSua");
	st.in();
	
}
