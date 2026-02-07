#include <iostream>
using namespace std;

class complex
{
    int a;
    int b;

public:
    complex(int x, int y)
    {
        a = x;
        b = y;
    }
    complex(int x)
    {
        a = x;
        b = 0;
    }
    complex()
    {
        a = 0;
        b = 0;
    }
    void printData();
};
void complex ::printData()
{
    cout << "The complex number is " << a << " + " << b << "i" << endl;
}
int main()
{
    complex c1(12, 32);
    c1.printData();

    complex c2(4);
    c2.printData();

    complex c3(1, 2);
    c3.printData();
    return 0;
}