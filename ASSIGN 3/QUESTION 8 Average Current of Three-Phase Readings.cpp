#include <iostream>
using namespace std;

int main()
{
    float L1, L2, L3, average;

    for (int i = 1; i <= 6; i++)
    {
        cout << "\nSet " << i << endl;

        cin >> L1;
        cin >> L2;
        cin >> L3;

        average = (L1 + L2 + L3) / 3;

        cout << "Average Current = "
             << average << " A" << endl;
    }

    return 0;
}