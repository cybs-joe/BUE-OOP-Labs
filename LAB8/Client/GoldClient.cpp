#include <iostream>
#include <string>
#include "GoldClient.h"
#include "Client.h"
using namespace std;

GoldClient::GoldClient(){
    Limit = 0.0;
    borrowedAmount = 0.0;
}

GoldClient::GoldClient(string n , int id , double rec , double bal , double limi , double borrow):Client( n,  id,  rec,  bal){
    Limit = limi;
    borrowedAmount = borrow;
}

GoldClient::~GoldClient(){
    cout << "ClientGold Derived Class Destructor Invoked!" << endl; 
}

void GoldClient::setLimit(double limi){
    Limit = limi;
}
void GoldClient::setBorrowedAmount(double borrow){
    borrowedAmount = borrow;
}

double GoldClient::getLimit(){
    return Limit;
}
double GoldClient::getBorrowedAmount(){
    return borrowedAmount;
}

double GoldClient::calDiscount(){
    setReceipt(getReceipt()*0.80);
    return getReceipt();
}

void GoldClient::withdraw(double amount){
    if (amount <= getBalance() ) {
        cout << "You have successfully withdrawn the desired amount- As a debit" << endl;
        setBalance(getBalance() - amount);
    }
    else if (amount <= Limit) {
        cout << "You have successfully withdrawn the desired amount based on your limit-As a credit" << endl;
        borrowedAmount += amount;
        Limit -= amount;
    }
    else {
        cout << "Insufficient Balance and Limit exceeded" << endl;
    }
}

