#include <iostream>
#include <string>
#include "Ship.h"
#include "CargoShip.h"
#include "CruiseShip.h"
using namespace std;

int main(){
    Ship *arr[4] = {
        new CruiseShip("Titanic" , "2005" , 250) , 
        new CargoShip ("Pringles", "2020", 60) , 
        new CruiseShip("Diamond", "2001", 350000),
        new CargoShip("Ever Given", "2005", 1000000)
    };

    for (int i = 0; i < 4; i++) {
        cout << "ship number " <<  i+1 << " "  ; arr[i] ->print();
        cout << endl;
    }

    for (int i = 0; i < 4; i++) {
        delete arr[i]; 
    
    }
}
