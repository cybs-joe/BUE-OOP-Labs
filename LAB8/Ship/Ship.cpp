#include <iostream>
#include <string>
#include "Ship.h"
using namespace std;

Ship::Ship(string n, string ye){
    name = n;
    Year = ye;
}

Ship::~Ship(){
    cout << "Ship Base Class Destructor Invoked!" << endl; 
}

void Ship::setName(string n){
    name = n;
}
void Ship::setYear(string ye){
    Year = ye;
}

string Ship::getName(){
    return name;
}

string Ship::getYear(){
    return Year;
}

void Ship::print(){
    cout << name << endl;
}

