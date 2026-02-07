#include <iostream>
using namespace std;

int add(int a, int b)
{
    cout << "Using function with 2 arguments : ";
    return a + b;
}

int add(int a, int b, int c)
{
    cout << "Using function with 3 arguments : ";
    return a + b + c;
}

// Calculate the value of cylinder
int volume(double r, int h)
{
    return (3.14 * r * r * h);
}

// Calculate the volume of cube
int volume(int a)
{
    return (a * a * a);
}

// Calculate the value of rectangular box
int volume(int l, int b, int h)
{
    return (l * b * h);
}

int main()
{
    cout << "The sum of 3 and 4 is " << add(3, 4) << endl;
    cout << "The sum of 2, 3 and 4 is " << add(2, 3, 4) << endl;
    cout << "The volume of cylinder with radius 2.5 and height 4 cm = " << volume(2.5, 4) << endl;
    cout << "The volume of cube with side 4 cm = " << volume(4, 4, 4) << endl;
    cout << "The volume of cuboid with length 4, breadth 5, and height 6 cm = " << volume(4, 5, 6) << endl;
    return 0;
}