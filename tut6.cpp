#include <iostream>

using namespace std;

int main()
{
    int a = 34, b = 2;

    // Arithmetic operators
    cout << "The valeu of a+b is " << a + b;
    cout << "\nThe valeu of a-b is " << a - b;
    cout << "\nThe valeu of a*b is " << a * b;
    cout << "\nThe valeu of a/b is " << a / b;
    cout << "\nThe valeu of a%b is " << a % b;
    cout << "\nThe valeu of a++ is " << a++;
    cout << "\nThe valeu of a-- is " << a--;
    cout << "\nThe valeu of ++a is " << ++a;
    cout << "\nThe valeu of --a is " << --a;
    cout << "\nThe valeu of b++ is " << b++;
    cout << "\nThe valeu of b-- is " << b--;
    cout << "\nThe valeu of ++b is " << ++b;
    cout << "\nThe valeu of --b is " << --b;

    // Comparision operators
    cout << "\n\nThe value of a==b is " << (a == b);
    cout << "\nThe value of a!=b is " << (a != b);
    cout << "\nThe value of a>b is " << (a > b);
    cout << "\nThe value of a<b is " << (a < b);
    cout << "\nThe value of a>=b is " << (a >= b);
    cout << "\nThe value of a<=b is " << (a <= b);

    // Logical operators
    cout << "\n\nThe value of ((a==b) && (a<=b)) is " << ((a == b) && (a <= b));
    cout << "\nThe value of ((a==b) || (a<=b)) is " << ((a == b) || (a <= b));
    cout << "\nThe value of ((a!=b) && (a>=b)) is " << ((a != b) && (a >= b));
    cout << "\nThe value of ((a!=b) || (a>=b)) is " << ((a != b) || (a >= b));
    cout << "\nThe value of ((a==b) && (a>=b)) is " << ((a == b) && (a >= b));
    cout << "\nThe value of ((a==b) || (a>=b)) is " << ((a == b) || (a >= b));

    return 0;
}
