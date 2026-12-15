#include <iostream>
#include <string>
using namespace std;

void swapNums(int &x, int &y) {
    int z = x;
    x = y;
    y = z;
}

void modifyString(string &str) {
    str += "World!";
}

int main() {
    int firstNum = 10;
    int secondNum = 20;

    cout << "\nFirst Part (Swapping the numbers) ------- \n\n";
    cout << "Before Swap: "<< "\t";
    cout << firstNum << " " << secondNum << "\n";


    swapNums(firstNum, secondNum);

    cout << "After Swap: " << "\t";
    cout << firstNum << " " << secondNum << "\n";

    cout << "\nSecond Part (Modifying the string) ----------\n\n";
    string greeting = "Hello ";
    modifyString(greeting);
    cout << greeting <<"\n\n";

    return 0;
}