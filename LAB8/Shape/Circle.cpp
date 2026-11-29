#include <iostream>
#include "Shape.h"
#include <cmath>
#include "Circle.h"
using namespace std;

Circle::Circle(double R){
    Radius=R;
}

void Circle::setRadius(double R){
    Radius = R;
}
double Circle::getRadius(){
    return Radius;
}
void Circle::calcArea(){
    double area = M_PI * pow(Radius, 2);
    setArea(area);
}