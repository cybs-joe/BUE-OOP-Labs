#pragma once
#include <iostream>
#include <string>
using namespace std;

class Shape{
    private:
    double Area;

    public:
    void setArea(double a);
    double getArea();
    virtual void calcArea() =0;
};