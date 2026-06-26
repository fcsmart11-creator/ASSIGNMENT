#include <iostream>
using namespace std;

int main()
{
    float resistance;

    cout << "Enter resistance: ";
    cin >> resistance;

    while (resistance <= 5)
    {
        cout << "Enter resistance: ";
        cin >> resistance;
    }

    cout << "Earth resistance too high" << endl;
    cout << "Improve earthing system" << endl;

    return 0;
}