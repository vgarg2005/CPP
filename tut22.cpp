#include <iostream>
#include <string>
using namespace std;

// Nesting of member functions
class binary
{
    string s;

public:
    void read(void);
    void chk_bin(void);
    void onesComplement(void);
    void display(void);
};

void binary ::read(void)
{
    cout << "Enter a binary number : " << endl;
    cin >> s;
}

void binary ::chk_bin(void)
{
    for (int i = 0; i < s.length(); i++)
    {
        if (s.at(i) != '0' && s.at(i) != '1')
        {
            cout << "Incorrect binary format" << endl;
            exit(0);
        }
    }
}

void binary ::onesComplement(void)
{
    for (int i = 0; i < s.length(); i++)
    {
        if (s.at(i) == '0')
        {
            s.at(i) = '1';
        }
        else
        {
            s.at(i) = '0';
        }
    }
}

void binary ::display(void)
{
    cout << "Displaying your binary number : " << endl;
    for (int i = 0; i < s.length(); i++)
    {
        cout << s.at(i);
    }
    cout << endl;
}

int main()
{
    binary b;
    b.read();
    b.chk_bin();
    b.display();
    b.onesComplement();
    b.display();

    return 0;
}

// OOPs - Classes and objects

// C++ --> Initially called --> C with classes by Stroustroup
// Class --> Extension of structures (in C)
// Structures has limitations
//     --> members are public
//     --> No methods
// Classes --> structures + more
// Classes can have methods and properties
// Classes can make few members as private & few as public
// Structures in C++ are typedefed
// You can declare objects right after along with class declaration
/*      class Employee{
            Class definition
        }harry, rohan, vanshika; */
// harry.salary = 8 makes no sense if salary is private