#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    int a = 23;
    char b = 'd';
    cout << "The value of a is : " << a;
    cout << "\nThe value of b is : " << b;
    a = 35;
    b = '4';
    cout << "\nThe value of a now is : " << a;
    cout << "\nThe value of b now is : " << b;
    // Constants in C++
    const int c = 45;
    cout << "\n\nThe value of c is " << c;

    // Manipulators in C++
    int d = 2, e = 345, f = 29456;
    cout << "\n\nThe value of d : " << d << endl;
    cout << "The value of e : " << e << endl;
    cout << "The value of f : " << f << endl;

    cout << "\nThe value of d with setw : " << setw(5) << d << endl;
    cout << "The value of e with setw : " << setw(5) << e << endl;
    cout << "The value of f with setw : " << setw(5) << f << endl;

    // Operator Precedence
    int g = 5, h = 6;
    int i = (((g * 5) + h) - 56) + 23;
    cout << "\nThe value of the given expression is " << i;
    return 0;
}