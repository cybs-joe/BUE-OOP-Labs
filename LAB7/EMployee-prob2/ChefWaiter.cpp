#include "ChefWaiter.h"
#include <iostream>
#include <string>
#include "Chef.h"
#include "Waiter.h"
using namespace std;

ChefWaiter::ChefWaiter(string n, int i, int dish, double rate, int h, double tip) 
    : Employee(n, i), Chef(n, i, dish, rate), Waiter(n, i, h, tip) {
   cout << "ChefWaiter" << endl;
}
double ChefWaiter::calcPay(){
    return Chef::calcPay() + Waiter::calcPay();
}