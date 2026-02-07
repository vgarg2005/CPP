#include <iostream>

using namespace std;

int a = 23;
void sum()
{
    cout << "\n"
         << a;
}
int main()
{
    int b = 4, a = 12;
    float pi = 3.14;
    char c = 'v';
    bool d = true;
    cout << "The value of b and a respectively is " << b << " and " << a;
    cout << "\nThe value of pi is " << pi;
    cout << "\nThe value of c is " << c;
    sum();
    cout << "\n"
         << a;
    cout << "\nThe value of d is " << d;
    return 0;
}
