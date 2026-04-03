#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ofstream fout("data.txt");
    if (!fout)
    {
        cout << "File open error!" << endl;
        return 1;
    }

    fout << "Vadym" << endl;
    fout << 18 << endl;
    fout.close();

    ifstream fin("data.txt");
    if (!fin)
    {
        cout << "File read error!" << endl;
        return 1;
    }

    string name;
    int age;

    fin >> name >> age;
    fin.close();

    cout << "Name from file: " << name << endl;
    cout << "Age from file: " << age << endl;

    return 0;
}
