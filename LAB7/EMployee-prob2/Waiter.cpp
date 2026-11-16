#include "Waiter.h"
#include <iostream>
#include <string>
#include "Employee.h"
using namespace std;

Waiter::Waiter(string n , int i , int h , double tip):Employee( n,  i){
    hours = h;
    tips = tip;
    cout << "Waiter" << endl;
}
double Waiter::calcPay(){
    return (hours*50)+tips;
}