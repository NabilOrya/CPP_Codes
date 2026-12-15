#include <iostream>
#include <string>
using namespace std;

int main() {
  string myString = "Hello";
  int n = myString.size();
  string temp(n,' ');
  cout << temp <<endl;
  for(int i=0; i<n; i++)
  {
  	temp[i] = myString[(n-i)-1];
  }
  cout << temp;
  return 0;
}