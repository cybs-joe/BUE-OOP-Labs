#pragma once
#include <iostream>
#include <string>
#include "Client.h"
using namespace std;

class GoldClient : public Client{

    private:
    double Limit;
    double borrowedAmount;

    public:
    GoldClient();
    GoldClient(string n , int id , double rec , double bal , double limi , double borrow);
    ~GoldClient();
    void setLimit(double limi);
    void setBorrowedAmount(double borrow);
    double getLimit();
    double getBorrowedAmount();
    double calDiscount();
    void withdraw(double);
};