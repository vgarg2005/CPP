#include <iostream>
using namespace std;

/*
Syntax for inheriting in multiple inheritance
class Derived : visibility-mode base1, visibility-mode base2
{
    Class body of Derived class.
};
*/
class Base1
{
protected:
    int base1int;

public:
    void set_base1int(int a)
    {
        base1int = a;
    }
};

class Base2
{
protected:
    int base2int;

public:
    void set_base2int(int a)
    {
        base2int = a;
    }
};

class Derived : public Base1, public Base2
{
public:
    void show()
    {
        cout << "The value of base1 is " << base1int << endl;
        cout << "The value of base2 is " << base2int << endl;
        cout << "The sum of base1 and base2 is " << base1int + base2int << endl;
    }
};

/*
The inherited derived class will look something like this:
Data members :
    base2int --> protected
    base1int --> protected

Member functions :
    set_base1int() --> public
    set_base2int() --> public
    show() --> public
*/

int main()
{
    Derived der;
    der.set_base1int(45);
    der.set_base2int(20);
    der.show();
    return 0;
}