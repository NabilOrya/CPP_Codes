#include <iostream>
#include <string>
using namespace std;

class Car {
    public:
    string brand;
    string model;

    Car() {
        brand = "Unknown";
        model = "Unknown";
        cout<<"First constructor called!\n";
    }

    Car(string b, string m) {
        brand = b;
        model = m;
        cout<<"Second constructor called!!\n";
    }
    ~Car() {
        cout << "Destructor Called!! for " << brand <<"\n";
    }
};

int main() {
    Car Car1; //This should call the default constructor
    Car Car2("BMW", "M5");

    cout << Car1.brand <<" "<<Car1.model<<"\n";
    cout << Car2.brand <<" "<<Car2.model<<"\n";
    return 0;
}