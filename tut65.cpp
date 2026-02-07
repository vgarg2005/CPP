#include <iostream>
using namespace std;
/*
CLASS TEMPLATES WITH MULTIPLE PARAMETERS (ONE, TWO OR MORE THAN TWO)
template <class T1, class T2>.....(COMMA SEPARATED)
class nameOfClass{
    // body
}

*/

template <class T1, class T2, class T3>
class myClass
{
public:
    T1 data1;
    T2 data2;
    T3 data3;

    myClass(T1 a, T2 b, T3 c)
    {
        data1 = a;
        data2 = b;
        data3 = c;
    }
    void display()
    {
        cout << this->data1 + data2 << endl
             << this->data2 + data3 << endl
             << this->data3 + data1;
    }
};

int main()
{
    myClass<int, float, char> obj(1, 2.3, 'n');
    obj.display();
    return 0;
}