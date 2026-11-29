#pragma once
#include <iostream>
#include <string>
using namespace std;

class Client{
    private:
    string name;
    int ID;
    double Receipt;
    double Balance;
    
    public:
    Client();
    Client(string n , int id , double rec , double bal);
    virtual ~Client();
    void setName(string n);
    void setID(int id);
    void setReceipt(double rec);
    void setBalance(double bal);
    string getName();
    int getID();
    double getReceipt();
    double getBalance();
    double virtual calDiscount();
    void virtual withdraw(double);
};