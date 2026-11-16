#pragma once
#include <iostream>
#include <string>
#include "Employee.h"
using namespace std;

class Chef: virtual public Employee{
    protected:
    int dishes;
    double ratePerDish;

    public:
    Chef(string n , int i , int dish , double rate);
    double calcPay();
};