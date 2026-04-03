#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int number = 255;
    double value = 123.456789;

    cout << "Decimal: " << dec << number << endl;
    cout << "Hex: " << hex << number << endl;
    cout << "Oct: " << oct << number << endl;

    cout << dec;
    cout << fixed << setprecision(2);
    cout << "Fixed: " << value << endl;

    return 0;
}
