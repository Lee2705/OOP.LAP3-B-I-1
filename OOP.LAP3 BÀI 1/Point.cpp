#include "Point.h"

Point::Point() {
    x = y = 0;
}

Point::Point(double x, double y) {
    this->x = x;
    this->y = y;
}

void Point::Nhap() {
    cin >> x >> y;
}

void Point::Xuat() const {
    cout << "(" << x << ", " << y << ")";
}

double Point::getX() const {
    return x;
}

double Point::getY() const {
    return y;
}

void Point::TinhTien(double dx, double dy) {
    x += dx;
    y += dy;
}

void Point::Quay(double goc) {
    double rad = goc * M_PI / 180.0;

    double newX = x * cos(rad) - y * sin(rad);
    double newY = x * sin(rad) + y * cos(rad);

    x = newX;
    y = newY;
}

void Point::PhongTo(double k) {
    x *= k;
    y *= k;
}

void Point::ThuNho(double k) {
    x /= k;
    y /= k;
}

double KhoangCach(const Point& A, const Point& B) {
    return sqrt(
        pow(A.getX() - B.getX(), 2) +
        pow(A.getY() - B.getY(), 2)
    );
}