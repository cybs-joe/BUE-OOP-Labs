#include <iostream>
#include <string>
#include "Shape.h"
#include "Triangle.h"
using namespace std;

Triangle::Triangle(double B , double hei){
    Base = B;
    Height = hei;
}
void Triangle::setBase(double B){
    Base = B;
}

void Triangle::setHeight(double hei){
    Height = hei;
}

double Triangle::getBase(){
    return Base;
}
double Triangle::getHeight(){
    return Height;
}

void Triangle::calcArea(){
    double Area = 0.5*Base*Height;
    setArea(Area);
}


