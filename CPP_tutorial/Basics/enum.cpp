#include <iostream>
using namespace std;
 
enum Level {
  LOW,
  MEDIUM,
  HIGH
}; 

int main() {
  Level myVar = MEDIUM;

  switch (myVar) {
    case 0:
        cout << "Low lvl";
        break;
    case 1:
        cout << "Medium lvl";
        break;
    case 2:
        cout << "High lvl";
        break;
    default:
        cout << "Out of range";
  }
  //cout << myVar;
  return 0;
}
