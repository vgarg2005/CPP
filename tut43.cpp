#include <iostream>
using namespace std;

class Base1
{
public:
    void greet()
    {
        cout << "How are you?" << endl;
    }
};

class Base2
{
public:
    void greet()
    {
        cout << "Kaise ho?" << endl;
    }
};

class Derived : public Base1, public Base2
{
    int a;

public:
    void greet()
    {
        Base1 ::greet();
    }
};

class B
{
    int a;

public:
    void say()
    {
        cout << "Hello!! Vanshika." << endl;
    }
};

class D : public B
{
    int b;
    // D's new say() method will override base class's say() method
public:
    void say()
    {
        cout << "Hello!!" << endl;
    }
};

int main()
{
    // Ambibuity 1

    Base1 base1obj;
    Base2 base2obj;
    base1obj.greet();
    base2obj.greet();
    Derived der;
    der.greet();

    // Ambibuity 2
    B b;
    b.say();

    D d;
    d.say();
    return 0;
}