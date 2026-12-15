#include <iostream>
#include <string>
using namespace std;

int main() {

    string food = "Pizza";
    string* meal1 = &food;

    cout << food <<"\n"; //Value
    cout << &food <<"\n";//Address
    cout << meal1 <<"\n";//Address
    cout << *meal1 <<"\n";//Value

    cout << "Abrakathabra!!! \n\n\t";
    *meal1 = "Hamburger";
    cout << food <<"\n";
    
    return 0;
}


