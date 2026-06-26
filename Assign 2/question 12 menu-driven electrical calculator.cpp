#include <iostream>
using namespace std;

int main()
{
    int choice;
    double V, I, P, T, result;

    do
    {
        cout << "\n--- Electrical Calculator ---" << endl;
        cout << "1. Calculate Power" << endl;
        cout << "2. Calculate Resistance" << endl;
        cout << "3. Calculate Energy" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter Voltage(V) and Current(A): ";
            cin >> V >> I;
            result = V * I;
            cout << "Power = " << result << " W" << endl;
            break;
        case 2:
            cout << "Enter Voltage(V) and Current(A): ";
            cin >> V >> I;
            result = V / I;
            cout << "Resistance = " << result << " Ω" << endl;
            break;
        case 3:
            cout << "Enter Power(W) and Time(h): ";
            cin >> P >> T;
            result = P * T;
            cout << "Energy = " << result << " Wh" << endl;
            break;
        case 4:
            cout << "Exiting..." << endl;
            break;
        default:
            cout << "Invalid selection" << endl;
        }
    } while (choice != 4);

    return 0;
}