#include <iostream>

using namespace std;

typedef struct employee
{
    int eId;
    char favchar;
    float salary;
} se;

union money
{
    int rice;
    char car;
    float pounds;
};
int main()
{
    se vanshika;
    vanshika.eId = 1;
    vanshika.favchar = 'v';
    vanshika.salary = 12300000;
    cout << "The value is " << vanshika.eId << endl;
    cout << "The value is " << vanshika.favchar << endl;
    cout << "The value is " << vanshika.salary << endl;

    union money m1;
    m1.rice = 34;
    m1.car = 'd';
    cout << endl
         << m1.rice << endl;
    cout << m1.car << endl;

    enum Meal
    {
        breakfast,
        lunch,
        dinner
    };
    Meal a1 = breakfast;
    Meal a2 = lunch;
    Meal a3 = dinner;
    cout << endl
         << a1 << endl;
    cout << a2 << endl;
    cout << a3 << endl;
    cout << endl
         << breakfast << endl;
    cout << lunch << endl;
    cout << dinner << endl;
    return 0;
}