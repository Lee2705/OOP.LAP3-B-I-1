#include "cTamGiac.h"

void cTamGiac::Nhap() {
    cout << "Nhap A: ";
    A.Nhap();

    cout << "Nhap B: ";
    B.Nhap();

    cout << "Nhap C: ";
    C.Nhap();
}

void cTamGiac::Xuat() const {
    A.Xuat();
    cout << " ";
    B.Xuat();
    cout << " ";
    C.Xuat();
    cout << endl;
}

double cTamGiac::ChuVi() const {
    return KhoangCach(A, B)
        + KhoangCach(B, C)
        + KhoangCach(C, A);
}

double cTamGiac::DienTich() const {
    double a = KhoangCach(A, B);
    double b = KhoangCach(B, C);
    double c = KhoangCach(C, A);

    double p = ChuVi() / 2;

    return sqrt(p * (p - a) * (p - b) * (p - c));
}

void cTamGiac::KiemTraLoai() const {
    double a = KhoangCach(A, B);
    double b = KhoangCach(B, C);
    double c = KhoangCach(C, A);

    const double EPS = 1e-6;

    // Tam giác đều
    if (abs(a - b) < EPS && abs(b - c) < EPS) {
        cout << "Tam giac deu";
        return;
    }

    // Tam giác vuông
    if (abs(a * a + b * b - c * c) < EPS ||
        abs(a * a + c * c - b * b) < EPS ||
        abs(b * b + c * c - a * a) < EPS) {

        // Kiểm tra vuông cân
        if (abs(a - b) < EPS ||
            abs(a - c) < EPS ||
            abs(b - c) < EPS)
            cout << "Tam giac vuong can";
        else
            cout << "Tam giac vuong";

        return;
    }

    // Tam giác cân
    if (abs(a - b) < EPS ||
        abs(a - c) < EPS ||
        abs(b - c) < EPS) {
        cout << "Tam giac can";
        return;
    }

    // Còn lại
    cout << "Tam giac thuong";
}
void cTamGiac::TinhTien(double dx, double dy) {
    A.TinhTien(dx, dy);
    B.TinhTien(dx, dy);
    C.TinhTien(dx, dy);
}

void cTamGiac::Quay(double goc) {
    A.Quay(goc);
    B.Quay(goc);
    C.Quay(goc);
}

void cTamGiac::PhongTo(double k) {
    A.PhongTo(k);
    B.PhongTo(k);
    C.PhongTo(k);
}

void cTamGiac::ThuNho(double k) {
    A.ThuNho(k);
    B.ThuNho(k);
    C.ThuNho(k);
}