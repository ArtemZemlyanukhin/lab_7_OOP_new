#include "Cartesian.h"
#include <iostream>

using namespace std;

// ========== Cartesian ==========
Cartesian::Cartesian(double xVal, double yVal) : x(xVal), y(yVal) {}
double Cartesian::getX() const { return x; }
double Cartesian::getY() const { return y; }
void Cartesian::print() const {
    cout << "Декартовы координаты: (" << x << ", " << y << ")" << endl;
}
void Cartesian::setX(double xVal) { x = xVal; }
void Cartesian::setY(double yVal) { y = yVal; }





// ========== Polar ==========
Polar::Polar(double r, double a) : radius(r), angle(a) {}

double Polar::getX() const {
    return radius * cos(angle);
}

double Polar::getY() const {
    return radius * sin(angle);
}

void Polar::print() const {
    cout << "Полярные координаты: (" << radius << ", " << angle << ")" << endl;
}

double Polar::getRadius() const { return radius; }
double Polar::getAngle() const { return angle; }
void Polar::setRadius(double r) { radius = r; }
void Polar::setAngle(double a) { angle = a; }

// Функция-друг: перевод из декартовых в полярные
Polar toPolar(const Cartesian& c) {
    double r = sqrt(c.getX() * c.getX() + c.getY() * c.getY());
    double a = atan2(c.getY(), c.getX());
    return Polar(r, a);
}





// ========== Natural ==========
Natural::Natural(double sVal, double tVal) : s(sVal), t(tVal) {}
double Natural::getX() const { return s; }
double Natural::getY() const { return t; }
void Natural::print() const {
    cout << "Естественные координаты: (" << s << ", " << t << ")" << endl;
}
double Natural::getS() const { return s; }
double Natural::getT() const { return t; }
void Natural::setS(double sVal) { s = sVal; }
void Natural::setT(double tVal) { t = tVal; }