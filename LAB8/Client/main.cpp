#include <iostream>
#include <memory>
#include <string>
#include "Client.h"
#include "GoldClient.h"
using namespace std;

int main(){
    Client C("Sarah" , 9867 , 980.5 , 11500);
    cout << C.calDiscount() << endl;
    C.withdraw(11000);
    C.withdraw(580);
    GoldClient GC;
    GC.setName("Moaz");
    GC.setID(8965);
    GC.setReceipt(980.75);
    GC.setBalance(11500);
    GC.setLimit(5000);
    cout << GC.calDiscount() << endl;
    GC.withdraw(11000);
    GC.withdraw(580);
    Client *p = addressof(GC);
    cout << p ->calDiscount() << endl;
    p -> withdraw(600);
}