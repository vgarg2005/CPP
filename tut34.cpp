#include <iostream>
using namespace std;

class Number
{
    int a;

public:
    Number()
    {
        a = 0;
    }
    Number(int num)
    {
        a = num;
    }
    // When no copy constructor is found, then compiler supplies its own copy constructor
    Number(Number &obj)
    {
        cout << "Copy constructor is called!!!!" << endl;
        a = obj.a;
    }
    void display()
    {
        cout << "The number for this object is " << a << endl;
    }
};

int main()
{
    Number x, y, z(40), z2;
    x.display();
    y.display();
    z.display();
    // z1 should exactly ressemble z or x or y
    Number z1(x); // Copy constructor will invoke
    z1.display();

    z2 = z; // Copy constructor will not invoke
    z2.display();

    Number z3 = z; // Copy constructor will invoke
    z3.display();
    return 0;
}