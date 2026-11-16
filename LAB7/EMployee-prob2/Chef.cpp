#include <iostream>
#include <string>
#include "Chef.h"
#include "Employee.h"
using namespace std;

Chef::Chef(string n , int i , int dish , double rate):Employee(n,i){
    dishes = dish;
    ratePerDish = rate;
    cout << "Chef" << endl;
}
double Chef::calcPay(){
    return dishes*ratePerDish;
}