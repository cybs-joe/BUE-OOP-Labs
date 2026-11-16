#pragma once
#include <iostream>
#include <string>
using namespace std;

class Employee{
    protected:
    string name;
    int id;
    public:
    Employee(string n , int i);
    string getName();
    void print();
};