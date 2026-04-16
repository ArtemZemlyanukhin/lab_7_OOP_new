#ifndef COORDINATE_H
#define COORDINATE_H

#include <iostream>
using namespace std;

class Coordinate {
public:
    virtual ~Coordinate() {}
    virtual double getX() const = 0;
    virtual double getY() const = 0;
    virtual void print() const = 0;
};

#endif
