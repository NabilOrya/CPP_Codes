#include <iostream>
using namespace std;

int main()
{
    double myDouble = 9.78;
    int myInt = static_cast<int>(myDouble); //This is prefered method to change the data type of a variable
    //int myInt = (int) myDouble;
    //to convert int to string we use to_string()
    cout << myDouble << "\n";
    cout << myInt;
    return 0;
}