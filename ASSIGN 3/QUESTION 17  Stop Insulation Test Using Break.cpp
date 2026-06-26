#include <iostream>
using namespace std;

int main()
{
    float reading;

    for (int i = 1; i <= 10; i++)
    {
        cout << "Enter Reading " << i << ": ";
        cin >> reading;

        if (reading < 1)
        {
            cout << "Insulation failure detected. Test stopped." << endl;
            break;
        }

        cout << "Insulation reading acceptable." << endl;
    }

    return 0;
}