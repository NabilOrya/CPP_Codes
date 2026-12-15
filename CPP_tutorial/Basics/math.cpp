#include <iostream>
#include <cmath>
using namespace std;

double mean(double a,double b)
{	
	double sum = a+b;
    double r = sum/2;
    return r;
}

int main() {
  cout << mean(5, 10);
  return 0;
}

//#include <cmath>
//sqrt(one arg), round(one arg), log(one arg);