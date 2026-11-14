#pragma once
#include <iostream>
#include <string>
#include "wingedmammal.h"
#include "mammal.h"
using namespace std;

class Bat:public Mammal, public Wingedmammal{
    private:
    string name;
    public:
    Bat(string n);
    void fact();
};