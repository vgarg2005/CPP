#include <iostream>

using namespace std;

int main()
{
    int age;
    cout << "Tell me your age\n";
    cin >> age;
    // Selection control structure: if else-if else ladder
    if (age < 18)
    {
        cout << "You are not allowed to the party..";
    }
    else if (age == 18)
    {
        cout << "Yor are allowed to the party but with a minor pass..";
    }
    else
    {
        cout << "You are welcome for the party. Have fun..";
    }

    // Selectin cotrol structures: switch case statements
    switch (age)
    {
    case 18:
        cout << "\nYou are 18.";
        break;
    case 12:
        cout << "\nYou are 12.";
        break;
    case 32:
        cout << "\nYou are 32.";
        break;

    default:
        cout << "\nNo special case.";
        break;
    }

    return 0;
}