#include <iostream>
using namespace std;

int main()
{
    string name;
    int age;

    cout << "Enter name: ";
    cin >> name;

    cout << "Enter age: ";
    cin >> age;

    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;

    if (age < 0)
    {
        cerr << "Error: age cannot be negative!" << endl;
    }

    return 0;
}
