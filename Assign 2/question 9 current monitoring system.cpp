#include <iostream>
using namespace std;

int main()
{

    float current;

    cout << "Enter current reading (A): ";
    cin >> current;

    while (current <= 10)
    {
        cout << "Safe current reading: "
             << current << " A" << endl;

        cout << "Enter current reading (A): ";
        cin >> current;
    }

    cout << "Overcurrent detected." << endl;
    cout << "Monitoring stopped." << endl;

    return 0;
}