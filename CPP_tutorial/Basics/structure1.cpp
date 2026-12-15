#include <iostream>
#include <string>
using namespace std;

struct car {
    string brand;
    string model;
    int year;
};

int main() {

    car myCar1;

    myCar1.brand = "BMW";
    myCar1.model = "M5";
    myCar1.year = 2022;

    car myCar2;
    
    myCar2.brand = "Ford";
    myCar2.model = "Mustang";
    myCar2.year = 1970;

    cout << myCar1.brand << " " << myCar1.model << " " << myCar1.year << "\n";
    cout << myCar2.brand << " " << myCar2.model << " " << myCar2.year << "\n";

    return 0;
}
