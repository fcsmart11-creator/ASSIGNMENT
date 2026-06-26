#include <iostream>
using namespace std;

int main()
{
    float load, total = 0;

    for (int i = 1; i <= 20; i++)
    {
        cout << "Enter Appliance Load (W): ";
        cin >> load;

        total += load;

        if (total > 5000)
        {
            cout << "Maximum load exceeded. Stop adding appliances." << endl;
            break;
        }
    }

    cout << "Final Total Load = " << total << " W" << endl;

    return 0;
}