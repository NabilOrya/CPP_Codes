#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the num: \n";
    cin >> n;    

    int result = 0;
    while(n > 0) {
        int val = n%10;
        result += val;
        n/=10;
    }
    cout << "Sum of digits is: "<<result<<"\n";
    return 0;
}