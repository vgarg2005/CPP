#include <iostream>
using namespace std;

// float funcAverage(int a, int b)
// {
//     float avg = (a + b) / 2.0;
//     return avg;
// };
//
// float funcAverage2(int a, float b)
// {
//     float avg = (a + b) / 2.0;
//     return avg;
// };

template <class T1, class T2>
float funcAverage(T1 a, T2 b)
{
    float avg = (a + b) / 2;
    return avg;
}

template <class T>
void swaap(T &a, T &b)
{
    T temp = a;
    a = b;
    b = temp;
}

int main()
{
    // float a;
    // float b;
    // a = funcAverage(4, 3);
    // printf("The average of these numbers is %.2f", a);

    // b = funcAverage2(4, 3.5);
    // // printf("The value of these numbers is %.2f", b);
    // cout << endl
    //      << "The average of these numbers is " << b << endl;

    float a;
    a = funcAverage(3.3, 6.4);
    cout << a << endl;

    int x = 4, y = 6;
    swaap(x, y);
    cout << x << endl
         << y;
    return 0;
}