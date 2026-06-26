#include <iostream>
using namespace std;

int main()
{
    int password = 0;

    while (password != 2080)
    {
        cout << "Enter password: ";
        cin >> password;
    }

    cout << "Access granted to control panel." << endl;

    return 0;
}