#include <iostream>
using namespace std;

int main()
{
    double temp;
    for (int i = 1; i <= 8; i++)
    {
        cout << "Enter temperature " << i << " (°C): ";
        cin >> temp;

        if (temp < -50 || temp > 150)
        { // assume invalid range
            cout << "Invalid reading. Skipped." << endl;
            continue;
        }
        cout << "Valid temperature: " << temp << " °C" << endl;
    }
    return 0;
}