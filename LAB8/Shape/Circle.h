
#pragma once
#include <iostream>
#include <string>
#include "Shape.h"
using namespace std;

class Circle:public Shape{
    private:
    double Radius;

    public:
    Circle(double R);
    void setRadius(double R);
    double getRadius();
    void calcArea();
};