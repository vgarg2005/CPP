#include <iostream>
using namespace std;

template <class T>
class Vanshika
{
public:
    T data;
    Vanshika(T a)
    {
        data = a;
    }
    void display();
};

template <class T>
void Vanshika<T>::display()
{
    cout << data;
}

void func(int a)
{
    cout << "I am 1st func() " << a << endl;
}

template <class T>
void func(T a)
{
    cout << "I am templatised func() " << a << endl;
}

template <class T>
void func1(T a)
{
    cout << "I am templatised func1() " << a << endl;
}
int main()
{
    Vanshika<char> v('c');
    cout << v.data << endl;
    v.display();
    cout << endl;
    func(4);
    func1(7); // Exact match takes the highest priority
    return 0;
}