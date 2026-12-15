/*#include <iostream>
#include <string>
using namespace std;

void changeValue(int &num) {
  num = 50;
}

int main() {
  int value = 10;
  changeValue(value);  // Change value to 50
  cout << value;
  return 0;
}*/
#include <iostream>
using namespace std;

void addTenByValue(int x) {
  x = x + 10; // Changes only the local copy x
}

void addTenByRef(int &x) {
  x = x + 10; // Changes the caller's original variable directly
}

int main() {
  int a = 5;
  int b = 5;

  addTenByValue(a);
  addTenByRef(b);

  cout << "a (by value): " << a << "\n"; // 5
  cout << "b (by ref):   " << b << "\n"; // 15
  return 0;
}
