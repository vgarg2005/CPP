#include <iostream>

using namespace std;

int c = 45;

int main()
{
    //****************Built in data types*************
    int a, b, c;
    cout << "Enter the value of a : ";
    cin >> a;
    cout << "Enter the value of b : ";
    cin >> b;
    c = a + b;
    cout << "The sum of a and b : " << c << endl
         << "The global c : " << ::c;

    //****************Float, Double and long double literals**********************
    float d = 34.4f;
    long double e = 34.4l;
    cout << "\n\nThe value of d is " << d << "\nThe value of e is " << e;
    cout << "\nThe size of 34.4 is " << sizeof(34.4) << "\nThe size of 34.4f is " << sizeof(34.4f) << "\nThe size of 34.4l is " << sizeof(34.4l);

    //***************Reference variables***************
    float x = 455;
    float &y = x;
    cout << "\n\nx = " << x << "\ny = " << y;

    //****************Typecasting**************
    int g = 45;
    float h = 45.56;
    cout << "\n\nThe value of g is " << (float)g << "\nThe value of h is " << int(h);
    int i = int(h);

    cout << "\nThe value of g+h is " << g + h;
    cout << "\nThe value of g+int(h) is " << g + int(h);

    return 0;
}