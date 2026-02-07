#include <iostream>
using namespace std;

class employee
{
    int Id;
    int salary;

public:
    void setId(void)
    {
        salary = 122;
        cout << "Enter the Id of employee : " << endl;
        cin >> Id;
    }

    void getId(void)
    {
        cout << "The Id of this employee is " << Id << endl;
    }
};

int main()
{
    // employee harry, rohan, vanshika, kanika;
    // harry.setId();
    // harry.getId();
    employee ig[4];
    for (int i = 0; i < 4; i++)
    {
        ig[i].setId();
        ig[i].getId();
    }

    return 0;
}