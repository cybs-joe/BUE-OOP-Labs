#pragma once
#include <iostream>
#include <string>
#include "Chef.h"
#include "Waiter.h"
using namespace std;

class ChefWaiter:public Chef , public Waiter{
    public:
    ChefWaiter(string n , int i , int dish , double rate , int h , double tip);
    double calcPay();
};