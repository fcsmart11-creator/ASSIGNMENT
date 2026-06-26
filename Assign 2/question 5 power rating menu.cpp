#include <iostream>
using namespace std;

int main()
{
    int choice;
    float voltage, current, power, resistance, time, energy;

    cout << " POWER RATING MENU " << endl;
    cout << "1. Calculate DC Power" << endl;
    cout << "2. Calculate Resistance" << endl;
    cout << "3. Calculate Energy Consumption" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice)
    {
    case 1:
        cout << "Enter Voltage (V): ";
        cin >> voltage;

        cout << "Enter Current (A): ";
        cin >> current;

        power = voltage * current;

        cout << "Power = " << power << "W" << endl;
        break;

    case 2:
        cout << "Enter Voltage (V): ";
        cin >> voltage;

        cout << "Enter Current (A): ";
        cin >> current;

        resistance = voltage / current;

        cout << "Resistance = " << resistance << "Ohms" << endl;
        break;

    case 3:
        cout << "Enter Power (W): ";
        cin >> power;

        cout << "Enter Time (h): ";
        cin >> time;

        energy = power * time;

        cout << "Energy = " << energy << "Wh" << endl;
        break;

    default:
        cout << "Invalid Choice!" << endl;
    }

    return 0;
}