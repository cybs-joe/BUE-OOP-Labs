#pragma once
#include <iostream>
#include <string>
#include "Ship.h"
using namespace std;

class CargoShip:public Ship{
    private:
    int cargoCapacity;

    public:
    CargoShip(string n, string ye, int capa);
    ~CargoShip();
    void setCargoCapacity(int capa);
    int getCargoCapacity();
    void print();
};