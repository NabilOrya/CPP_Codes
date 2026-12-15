#include <iostream>
#include <map>
using namespace std;

int main() {

    map<string, int> people = { {"John",36}, {"Adele", 21}, {"Bo", 28} };
    people.at("John") = 50;
    cout << "John is: " << people["John"] << "\n";

    return 0;
}