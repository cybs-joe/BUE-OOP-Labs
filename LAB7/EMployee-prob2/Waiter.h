#pragma once
#include <iostream>
#include <string>
#include "Employee.h"
using namespace std;

class Waiter:virtual public Employee{
    protected:
    int hours;
    double tips;

    public:
    Waiter(string n , int i , int h , double tip);
    double calcPay();
};