#include <iostream>
#include <string>
#include "wingedmammal.h"
#include "bat.h"
#include "mammal.h"
using namespace std;

int main(){
    Mammal m;
    m.printMDetails();
    Bat b1("Little Brown Bat");
    b1.printMDetails();
    b1.printWDetails();
    b1.fact();
   
   b1.Wingedmammal::fact();
}