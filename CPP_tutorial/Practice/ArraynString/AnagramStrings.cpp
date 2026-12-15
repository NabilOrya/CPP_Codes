#include <iostream>
#include <algorithm>
#include <string>
using namespace std;

int main() {
    string a;
    string b;
    cout<<"Enter the first String: ";
    getline(cin, a);
    cout<<"Enter the second String: ";
    getline(cin, b);

    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    if(a==b) {
        cout << "Anagrams!";
    }
    else {
        cout <<"Not Anagrams!";
    }
    return 0;
}