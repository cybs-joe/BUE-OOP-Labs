#pragma once
#include <iostream>
#include <string>
using namespace std;

class Ship{
    private:
    string name;
    string Year;

    public:
    Ship(string n, string ye);
    virtual ~Ship();
    void setName(string);
    void setYear(string);
    string getName();
    string getYear();
    virtual void print();
};
