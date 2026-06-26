#include <iostream>
using namespace std;

int main()
{

    double power, total = 0;

    while (total <= 3000)
    {
        cout << "Enter appliance power rating (W): ";
        cin >> power;
        total += power;
        cout << "Current total load: " << total << " W" << endl;
    }
    cout << "Warning: Total load exceeded 3000 W. Final load: " << total << " W" << endl;
    return 0;
}