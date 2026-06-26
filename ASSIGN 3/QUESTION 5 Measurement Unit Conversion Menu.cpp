#include <iostream>
using namespace std;

int main()
{
    int choice;
    float value;

    cout << "1. Volts to Millivolts" << endl;
    cout << "2. Amperes to Milliamperes" << endl;
    cout << "3. Kilowatts to Watts" << endl;
    cout << "4. Ohms to Kilo-ohms" << endl;

    cout << "Enter choice: ";
    cin >> choice;

    cout << "Enter value: ";
    cin >> value;

    switch (choice)
    {
    case 1:
        cout << value * 1000 << " mV";
        break;

    case 2:
        cout << value * 1000 << " mA";
        break;

    case 3:
        cout << value * 1000 << " W";
        break;

    case 4:
        cout << value / 1000 << " kOhm";
        break;

    default:
        cout << "Invalid choice";
    }

    return 0;
}