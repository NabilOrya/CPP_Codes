#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {

    string str;
    cout << "Enter the string to get Vowel Count: ";
    getline(cin, str);
    int cnt = 0;

    for (int i = 0; i < str.size(); i++) {
        char ch = tolower(str.at(i));
        cout<<ch;
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            cnt++;
        }
    }
    cout << "\nNumber of Vowels in the Given String is: " << cnt;
    return 0;
}