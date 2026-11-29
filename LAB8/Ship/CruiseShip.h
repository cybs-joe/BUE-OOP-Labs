#pragma once
#include <iostream>
#include <string>
#include "Ship.h"
using namespace std;

class CruiseShip:public Ship{
    private:
    int maxPassagers;

    public:
    CruiseShip(string n, string ye, int pass);
    ~CruiseShip();
    void setMaxPassagers(int pass);
    int getMaxPassagers();
    void print();
};