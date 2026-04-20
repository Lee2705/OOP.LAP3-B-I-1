#pragma once
#include <iostream>
#include <cmath>
using namespace std;

class Point {
private:
    double x, y;

public:
    Point();
    Point(double x, double y);

    void Nhap();
    void Xuat() const;

    double getX() const;
    double getY() const;

    void TinhTien(double dx, double dy);
    void Quay(double goc);
    void PhongTo(double k);
    void ThuNho(double k);
};

double KhoangCach(const Point& A, const Point& B);