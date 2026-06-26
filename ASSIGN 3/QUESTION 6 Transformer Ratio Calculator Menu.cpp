#include <iostream>
using namespace std;

int main()
{
    int choice;
    float PT, ST, PV, SV;

    cout << "1. Calculate Turns Ratio" << endl;
    cout << "2. Calculate Secondary Voltage" << endl;
    cout << "3. Calculate Primary Voltage" << endl;

    cout << "Enter choice: ";
    cin >> choice;

    switch (choice)
    {
    case 1:
        cout << "Enter Primary Turns: ";
        cin >> PT;

        cout << "Enter Secondary Turns: ";
        cin >> ST;

        cout << "Turns Ratio = " << PT / ST;
        break;

    case 2:
        cout << "Enter Primary Voltage: ";
        cin >> PV;

        cout << "Enter Primary Turns: ";
        cin >> PT;

        cout << "Enter Secondary Turns: ";
        cin >> ST;

        cout << "Secondary Voltage = "
             << (PV * ST / PT);
        break;

    case 3:
        cout << "Enter Secondary Voltage: ";
        cin >> SV;

        cout << "Enter Primary Turns: ";
        cin >> PT;

        cout << "Enter Secondary Turns: ";
        cin >> ST;

        cout << "Primary Voltage = "
             << (SV * PT / ST);
        break;

    default:
        cout << "Invalid choice";
    }

    return 0;
}