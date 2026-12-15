#include <iostream>
#include <string>
using namespace std;

int main() {

    int numGuest;
    cout << "How many guests?";
    cin >> numGuest;

    if(numGuest <= 0) {
        cout << "Number of guests must be at least 1.\n";
        return 0;
    }
    cin.ignore();
    string* guests = new string[numGuest];
    for(int i=0; i<numGuest; i++) {
        cout << "Enter name for guest " << (i + 1) << ": ";
        getline(cin, guests[i]);
        //cin>>guests[i];
    }

    cout << "\nGuests checked in:\n";
    for(int i=0; i<numGuest; i++) {
        cout << guests[i] << "\n";
    }

    delete[] guests;
    return 0;
}