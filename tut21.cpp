#include <iostream>
using namespace std;

// Why we use classes if there are structures available??
// Structures don't have privacy. The contents of structure can be accessed from anywhere. But classes can provide privacy
// In classes, functions can be used in very convineint way.

class Employee
{
private:
    int a, b, c;

public:
    int d, e;
    void setData(int a1, int b1, int c1); // Declaration
    void getData()
    {
        cout << "The value of a is " << a << endl;
        cout << "The value of b is " << b << endl;
        cout << "The value of c is " << c << endl;
        cout << "The value of d is " << d << endl;
        cout << "The value of e is " << e << endl;
    }
};

class Animal
{
private:
    int u, v, w;

public:
    int x, y, z;
    void setValues(int u1, int v1, int w1);
    void getValues()
    {
        cout << "The value of u is " << u << endl;
        cout << "The value of v is " << v << endl;
        cout << "The value of w is " << w << endl;
        cout << "The value of x is " << x << endl;
        cout << "The value of y is " << y << endl;
        cout << "The value of z is " << z << endl;
    }
};

void Employee ::setData(int a1, int b1, int c1)
{
    a = a1;
    b = b1;
    c = c1;
}

void Animal ::setValues(int u1, int v1, int w1)
{
    u = u1;
    v = v1;
    w = w1;
}

int main()
{
    Employee harry;
    Animal dog;
    // harry.a = 123;  ---> This will through error as a is private
    harry.d = 234;
    harry.e = 345;
    harry.setData(1, 2, 3);
    harry.getData();
    dog.x = 2;
    dog.y = 3;
    dog.z = 4;
    dog.setValues(5, 6, 7);
    dog.getValues();
    return 0;
}