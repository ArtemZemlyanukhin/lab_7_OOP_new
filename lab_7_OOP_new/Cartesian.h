#ifndef CARTESIAN_H
#define CARTESIAN_H

#include "Coordinate.h"
#include <cmath>

// Предварительное объявление для friend
class Cartesian;

// ========== Декартовы координаты ==========
class Cartesian : public Coordinate {
private:
    double x, y;
public:
    Cartesian(double xVal = 0, double yVal = 0);
    double getX() const override;
    double getY() const override;
    void print() const override;
    void setX(double xVal);
    void setY(double yVal);
};

// ========== Полярные координаты ==========
class Polar : public Coordinate {
private:
    double radius;
    double angle;
public:
    Polar(double r = 0, double a = 0);
    double getX() const override;
    double getY() const override;
    void print() const override;
    double getRadius() const;
    double getAngle() const;
    void setRadius(double r);
    void setAngle(double a);

    // Дружественная функция для перевода
    friend Polar toPolar(const Cartesian& c);
};

// Прототип функции-друга
Polar toPolar(const Cartesian& c);

// ========== Естественные координаты ==========
class Natural : public Coordinate {
private:
    double s, t;
public:
    Natural(double sVal = 0, double tVal = 0);
    double getX() const override;
    double getY() const override;
    void print() const override;
    double getS() const;
    double getT() const;
    void setS(double sVal);
    void setT(double tVal);
};

#endif
