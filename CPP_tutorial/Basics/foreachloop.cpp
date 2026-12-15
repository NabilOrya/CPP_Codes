#include <iostream>
using namespace std;

int main()
{
    int myNumbers[5] = {10,20,30,40,50};
    for (int num: myNumbers){
        cout << num << "\t";
    }
    cout << "\n\n";
    string word = "Hello";
    for (char c: word){
        cout << c;
    }
    return 0;
}