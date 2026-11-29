#include <iostream>
#include <string>
#include "Ship.h"
#include "CruiseShip.h"
using namespace std;

CruiseShip::CruiseShip(string n, string ye, int pass):Ship( n,  ye){
    maxPassagers = pass;
}

CruiseShip::~CruiseShip(){
    cout << "CruiseShip Derived Class Destructor Invoked!" << endl; 

}

void CruiseShip::setMaxPassagers(int pass){
    maxPassagers = pass;
}

int CruiseShip::getMaxPassagers(){
    return maxPassagers;
}

void CruiseShip::print(){
    cout << getName() <<  " " << maxPassagers << endl;
    
}
