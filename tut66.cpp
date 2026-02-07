#include <iostream>
using namespace std;

template <class T1 = int, class T2 = float, class T3 = char>
class Vanshika
{
public:
    T1 a;
    T2 b;
    T3 c;
    Vanshika(T1 x, T2 y, T3 z)
    {
        a = x;
        b = y;
        c = z;
    }
    void display()
    {
        cout << "The value of a is " << a << endl
             << "The value of b is " << b << endl
             << "The value of z is " << c << endl;
    }
};
int main()
{
    Vanshika<> v(4, 6.7, 'h');
    v.display();
    cout<<endl;
    
    Vanshika<float, char, char> v1(2.4, 'v', 'f');
    v1.display();
    return 0;
}