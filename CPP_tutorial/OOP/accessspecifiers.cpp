#include <iostream>
using namespace std;

class MyClass {
    private: //members are accessible outside the class
    int x;
    public:  // memebrs cannot be accessed(or viewed) from outside the class
    int y;
    protected: // members cannot be accessed from outisde the class, however, they can be accessed in inherited classes.
    int z;
};

int main() {
    MyClass myObj;
    myObj.y = 50;
    //myObj.x = 10; //this gives error, since x is private
    cout << myObj.y;
    return 0;
}