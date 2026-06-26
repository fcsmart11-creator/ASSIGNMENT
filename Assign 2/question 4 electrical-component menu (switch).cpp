#include <iostream>
using namespace std;

int main()
{
    int choice;

    cout << "Electricals Component Menu" << endl;
    cout << "1.Resister " << endl;
    cout << "2.Capacitor " << endl;
    cout << "3.Diode " << endl;
    cout << "4.Transistor " << endl;
    cout << "5.LED " << endl;

    cout << "Enter your choice (1-5):";
    cin >> choice;

    switch (choice)
    {
    case 1:
        cout << "Resistor: used to limit current in a circuit." << endl;
        break;
    case 2:
        cout << "Capacitor: use to store electric charges temporarily." << endl;
        break;
    case 3:
        cout << "Diode: is allows current in one direction." << endl;
        break;
    case 4:
        cout << "Transistotr: used for switching or applification." << endl;
        break;
    case 5:
        cout << "LED: used for indication." << endl;
        break;
    default:
        cout << "invalid option selected." << endl;
    }
    return 0;
}