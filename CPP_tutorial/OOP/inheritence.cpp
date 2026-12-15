#include <iostream>
using namespace std;

class Vehicle
{
public:
    string brand = "Ford";
    Vehicle();
    ~Vehicle();

    void honk() {
        cout << "Paaam! Paaam!\n";
    }
};

Vehicle::Vehicle()
{
    cout << "Contructor Called!\n\n";
}

Vehicle::~Vehicle()
{
    cout << "Destructor Called!";
}

class Car: public Vehicle {
    public:
    string model = "Mustang";
};


int main(int argc, char const *argv[])
{
    Car myCar;
    myCar.honk();
    cout << myCar.brand + " " + myCar.model << "\n\n";
    return 0;
}

/*
#include <iostream>
#include <string>
using namespace std;

class Vehicle {
protected:
    string brand = "Ford";

    Vehicle() {
        cout << "Constructor Called!\n\n";
    }

    ~Vehicle() {
        cout << "Destructor Called!\n";
    }

public:
    void honk() {
        cout << "Paaam! Paaam!\n";
    }

    string getBrand() const {
        return brand;
    }
};

class Car : public Vehicle {
public:
    string model = "Mustang";

    // Car's constructor and destructor can access protected Vehicle() / ~Vehicle()
    Car() = default;
    ~Car() = default;
};

int main(int argc, char const *argv[]) {
    Car myCar;
    myCar.honk();
    cout << myCar.getBrand() << " " << myCar.model << "\n\n";
    return 0;
}

*/