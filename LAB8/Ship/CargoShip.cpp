#include <iostream>
#include <string>
#include "Ship.h"
#include "CargoShip.h"
using namespace std;


CargoShip::CargoShip(string n, string ye, int capa):Ship( n,  ye){
    cargoCapacity = capa;
}

CargoShip::~CargoShip(){
    cout << "CruiseShip Derived Class Destructor Invoked!" << endl; 
}

void CargoShip::setCargoCapacity(int capa){
    cargoCapacity = capa;
}

int CargoShip::getCargoCapacity(){
    return cargoCapacity;
}

void CargoShip::print(){
    cout << getName() << " "<< cargoCapacity << endl;
}


