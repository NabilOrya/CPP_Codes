#include <iostream>
#include <set>
using namespace std;

int main() {

    set<int> nums = {1,2,3,5,7,9};

    cout << "Ascending Order... \n";
    for (int n : nums) {
        cout << n << "\t";
    }
    cout << "\n\n";
    set<int, greater<int>> numb = {1,2,3,5,7,9};
    
    cout << "Descending Order... \n";
    for (int n : numb) {
        cout << n << "\t";
    }
    return 0;
}