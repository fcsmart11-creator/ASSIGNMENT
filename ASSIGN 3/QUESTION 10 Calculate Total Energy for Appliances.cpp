#include <iostream>
using namespace std;

int main()
{
    float power, time, energy;
    float totalEnergy = 0;

    for (int i = 1; i <= 8; i++)
    {
        cout << "Power: ";
        cin >> power;

        cout << "Time: ";
        cin >> time;

        energy = power * time;

        totalEnergy += energy;
    }

    cout << "Total Energy = "
         << totalEnergy << " Wh" << endl;

    return 0;
}