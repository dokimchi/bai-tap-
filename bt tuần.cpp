
#include <iostream>
#include <string>
using namespace std;

// Lop cha
class NhanVien {
protected:
    string hoTen;
    double luongCoBan;

public:
    void nhap() {
        cout << "Nhap ho ten: ";
        getline(cin, hoTen);

        cout << "Nhap luong co ban: ";
        cin >> luongCoBan;
    }

    virtual double tinhLuong() {
        return luongCoBan;
    }

    virtual void hienThi() {
        cout << "Ho ten: " << hoTen << endl;
        cout << "Luong: " << tinhLuong() << " VND" << endl;
    }

    virtual ~NhanVien() {}
};

// Lop con 1
class NhanVienVanPhong : public NhanVien {
public:
    double tinhLuong() override {
        return luongCoBan + 1000000;
    }
};

// Lop con 2
class NhanVienBanHang : public NhanVien {
private:
    double doanhThu;

public:
    void nhap() {
        NhanVien::nhap();

        cout << "Nhap doanh thu: ";
        cin >> doanhThu;
    }

    double tinhLuong() override {
        return luongCoBan + doanhThu * 0.05;
    }
};

// Lop con 3
class NhanVienBaoVe : public NhanVien {
public:
    double tinhLuong() override {
        return luongCoBan + 500000;
    }
};

int main() {
    NhanVien* ds[100];
    int n, loai;

    cout << "Nhap so nhan vien: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "\nChon loai nhan vien:\n";
        cout << "1. Nhan vien van phong\n";
        cout << "2. Nhan vien ban hang\n";
        cout << "3. Nhan vien bao ve\n";
        cout << "Nhap lua chon: ";
        cin >> loai;
        cin.ignore();

        if (loai == 1) {
            ds[i] = new NhanVienVanPhong();
        }
        else if (loai == 2) {
            ds[i] = new NhanVienBanHang();
        }
        else if (loai == 3) {
            ds[i] = new NhanVienBaoVe();
        }
        else {
            cout << "Lua chon khong hop le!\n";
            i--;
            continue;
        }

        ds[i]->nhap();
    }

    cout << "\n===== DANH SACH NHAN VIEN =====\n";

    for (int i = 0; i < n; i++) {
        ds[i]->hienThi();
        cout << "----------------------\n";
    }

    for (int i = 0; i < n; i++) {
        delete ds[i];
    }

    return 0;
}

