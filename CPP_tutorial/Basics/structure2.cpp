#include <iostream>
#include <string>

using namespace std;

struct student {
    string name;
    int age;
    char grade;
};

int main() {
    student std1;

    std1.name = "Nabil Orya";
    std1.grade = 'A';
    std1.age = 22;

    cout << "Student Name: " << std1.name << "\n";
    cout << "Age: " << std1.age << "\n";
    cout << "Grade: " << std1.grade << "\n";

    return 0;
}