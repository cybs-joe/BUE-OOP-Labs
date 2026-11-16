#include <iostream>
#include "Employee.h"
#include "Chef.h"
#include "Waiter.h"
#include "ChefWaiter.h"
#include <string>
using namespace std;

int main(){
    Chef c("Omar" , 1,40,25);
    Waiter w("Mona",2,8,120);
    ChefWaiter cw("Sam",3,10,25,4,60);
    c.calcPay();
    w.calcPay();
    cw.calcPay();

    cout << "----- Payroll -----" << endl;
    c.print();
    cout << "[Chef]" ;
    cout <<  " pay = " << c.calcPay() << endl;
    w.print();
    cout << "[Waiter]";
    cout <<  " pay = " << w.calcPay() << endl;
    cw.print();
    cout << "[Chef+Waiter]";
    cout <<  " pay = " << cw.calcPay() << endl;
    cout << "Total payroll = " << cw.calcPay()+w.calcPay()+c.calcPay() << endl;
    cout << "Name of cw: " << cw.getName() << endl;

}
