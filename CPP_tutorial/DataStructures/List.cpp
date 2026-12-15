//A List is similar to vector, stores smae type elements and dynamically grow in size
//However, two major differences between lists and vectors are:
// 1. You can add and remove elements from both the beginning and at the end of a list, while vectors are 
//    generally optimized for adding and removing at the end.
// 2. Unlike vectors, a list does not support random access, meaning you cannot directly jump to a specific index,
//    or access elements by index numbers.

#include <iostream>
#include <list>
using namespace std;

int main() {

    list<string> cars;
    cars = {"Volvo", "Honda", "Mazda", "Ford"};
    for(string car : cars) {
        cout << car << "\n";
    }
    return 0;
}