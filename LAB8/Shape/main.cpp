#include <iostream>
#include "Shape.h"
#include "Circle.h"
#include "Triangle.h"
using namespace std;

int main(){
    Circle C(12.5);
    Triangle T(5.0 , 3.0);

    C.calcArea();
    T.calcArea();
    cout << C.getArea() << endl;
    cout << T.getArea() << endl;

    return 0;
}
