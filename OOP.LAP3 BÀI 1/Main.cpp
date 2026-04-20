#include "cTamGiac.h"

int main() {
    cTamGiac tg;

    tg.Nhap();

    cout << "Tam giac ban dau: ";
    tg.Xuat();

    cout << "\nChu vi: " << tg.ChuVi();
    cout << "\nDien tich: " << tg.DienTich() << endl;

    cout << "Loai tam giac: ";
    tg.KiemTraLoai();

    double dx, dy, goc, k;

    cout << "\nNhap dx, dy: ";
    cin >> dx >> dy;
    tg.TinhTien(dx, dy);
    cout << "Sau tinh tien: ";
    tg.Xuat();

    cout << "\nNhap goc quay: ";
    cin >> goc;
    tg.Quay(goc);
    cout << "Sau quay: ";
    tg.Xuat();

    cout << "\nNhap he so phong to: ";
    cin >> k;
    tg.PhongTo(k);
    cout << "Sau phong to: ";
    tg.Xuat();

    cout << "\nNhap he so thu nho: ";
    cin >> k;
    tg.ThuNho(k);
    cout << "Sau thu nho: ";
    tg.Xuat();

    return 0;
}