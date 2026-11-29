#pragma once
#include <iostream>
#include <string>
#include "Shape.h"
using namespace std;

class Triangle:public Shape{
    private:
    double Base;
    double Height;

    public:
    Triangle(double B , double hei);
    void setBase(double B);
    void setHeight(double hei);
    double getBase();
    double getHeight();
    void calcArea();
};