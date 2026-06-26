#include <iostream>
using namespace std;

int main()
{
    int choice;

    cout << "1. 5 A Fuse" << endl;
    cout << "2. 10 A Fuse" << endl;
    cout << "3. 13 A Fuse" << endl;
    cout << "4. 20 A Fuse" << endl;
    cout << "5. 32 A Fuse" << endl;

    cout << "Select option: ";
    cin >> choice;

    switch (choice)
    {
    case 1:
        cout << "Lighting circuits";
        break;

    case 2:
        cout << "Small appliances";
        break;

    case 3:
        cout << "Socket outlets";
        break;

    case 4:
        cout << "Water heater";
        break;

    case 5:
        cout << "Air conditioner";
        break;

    default:
        cout << "Invalid choice";
    }

    return 0;
}