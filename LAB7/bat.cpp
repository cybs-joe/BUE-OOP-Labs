#include <iostream>
#include <string>
#include "bat.h"
#include "wingedmammal.h"
using namespace std;

Bat::Bat(string n){
    name = n;
}

void Bat::fact(){
    cout << name << endl;
}
