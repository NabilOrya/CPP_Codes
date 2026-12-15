#include <iostream>
#include <string>
using namespace std;

void getname() {
    string fname;
    getline(cin, fname);
    if(fname == "Shahzaib Hassan" || fname == "Shahzaib")
    cout << fname << " not ok. \n";
    else
    cout << fname << " ok. \n";
}

int main() {
    int n;
    cout<<"How many names you want to enter? ";
    cin>>n;
    cin.ignore();
    for(int i=1; i<=n; i++)
    {
        cout<<"Enter name "<<i<<": \n";
        getname();
    }
    return 0;
}
//Function has 2 parts 
//Declaration: void myFunction() return type, name, parameters(if any)
//Definition: the body of the function (code to be executed)