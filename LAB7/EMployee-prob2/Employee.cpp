#include <iostream>
#include <string>
#include "Employee.h"
using namespace std;

Employee::Employee(string n , int i){
    name = n;
    id = i;
    cout << "Employee" <<"("<<name<<")" << endl;
}

string Employee::getName(){
    return name;
}

void Employee::print(){
    cout <<"#" << id << " " <<name << " ";
}