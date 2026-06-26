#include <iostream>
using namespace std;

int main()
{
    float temperature;

    cout << "Enter cable temperature: ";
    cin >> temperature;

    if (temperature > 70)
    {
        cout << "Cable overheating detected";
    }
    else
    {
        cout << "Cable temperature is within safe range";
    }

    return 0;
}