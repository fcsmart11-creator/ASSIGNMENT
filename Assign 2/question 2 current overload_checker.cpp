/*CURRENT OVERLOAD_CHECKER*/

#include <iostream>
using namespace std;
int main()
{

    double ratedcurrent;
    double measuredcurrent;

    cout << "Enter ratedcurrent:";
    cin >> ratedcurrent;

    cout << "Enter measuredcurrent:";
    cin >> measuredcurrent;

    if (ratedcurrent < measuredcurrent)
    {
        cout << "Overload current detected. circuit breaker should trip." << endl;
    }
    else
    {
        cout << "Current is within safe limit" << endl;
    }
    return 0;
}
