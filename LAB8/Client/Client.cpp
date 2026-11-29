#include <iostream>
#include <string>
#include "Client.h"
using namespace std;

Client::Client(){
    name = "";
    ID = 0;
    Receipt = 0.0;
    Balance = 0.0;
}

Client::Client(string n , int id , double rec , double bal){
    name  = n;
    ID = id;
    Receipt = rec;
    Balance = bal;
}

Client::~Client(){
    cout << "Client Base Class Destructor Invoked!" << endl; 
}

void Client::setName(string n){
    name = n;
}
void Client::setID(int id){
    ID  = id;
}
void Client::setReceipt(double rec){
    Receipt = rec;
}
void Client::setBalance(double bal){
    Balance = bal;
}

string Client::getName(){
    return name;
}

int Client::getID(){
    return ID;
}

double Client::getReceipt(){
    return Receipt;
}

double::Client::getBalance(){
    return Balance;
}

double Client::calDiscount(){
    return Receipt * 0.90;
}

void Client::withdraw(double amount){
    if (amount <= Balance ) {
        cout << "You have successfully withdrawn the desired amount- As a debit" << endl;
        Balance -= amount;
    }
    else {
        cout << "Insufficient Balance" << endl;
    }
}