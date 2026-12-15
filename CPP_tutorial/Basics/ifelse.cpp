#include <iostream>
using namespace std;

int main() {
  int time = 16;
  if (time < 12) {
    cout << "Good morning.";
  } else if (time < 18) {
    cout << "Good day.";
  } else {
    cout << "Good evening.";
  }
  return 0;
}


//Short hand if else; 

//variable = (condition) ? expressionTrue : expressionFalse;

/* Nested Ternary
#include <iostream>
#include <string>
using namespace std;

int main() {
  int time = 22;
  string message = (time < 12) ? "Good morning." : (time < 18) ? "Good afternoon." : "Good evening.";
  cout << message;
  return 0;
}

*/