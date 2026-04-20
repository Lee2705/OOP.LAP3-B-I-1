#pragma once
#include "Point.h"

class cTamGiac {
private:
    Point A, B, C;

public:
    void Nhap();
    void Xuat() const;

    double ChuVi() const;
    double DienTich() const;

    void KiemTraLoai() const;

    void TinhTien(double dx, double dy);
    void Quay(double goc);
    void PhongTo(double k);
    void ThuNho(double k);
};