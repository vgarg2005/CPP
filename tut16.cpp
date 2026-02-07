#include <iostream>
using namespace std;

int sum(int a, int b)
{
    int c = a + b;
    return c;
}

// This will not swap a and b
void swap(int a, int b)
{                 // temp  a  b
    int temp = a; // 4    4  5
    a = b;        // 4    5  5
    b = temp;     // 4    5  4
}

// Call by Reference using Pointers
void swapPointer(int *a, int *b)
{                  // temp  a  b
    int temp = *a; // 4    4  5
    *a = *b;       // 4    5  5
    *b = temp;     // 4    5  4
}

// Call by Reference using C++ Reference Variables
int &swapReferenceVar(int &a, int &b)
{ // int & is done for using return by reference otherwise void is generally used here
    int temp = a;
    a = b;
    b = temp;
    return a;
}

int main()
{
    int a = 4, b = 5;
    int x = 6, y = 7;
    cout << "The value of a is " << a << " and the value of b is " << b << endl;
    cout << "The value of x is " << x << " and the value of y is " << y << endl;
    swap(a, b);                   // This will not swap a and b
    swapPointer(&a, &b);          // This will swap a and b using pointers
    swapReferenceVar(x, y) = 654; // This will swap a and b using reference variables
    cout << "The value of a is " << a << " and the value of b is " << b << endl;
    cout << "The value of x is " << x << " and the value of y is " << y << endl;
    cout << "The sum of 4 and 5 is " << sum(a, b) << endl;
    return 0;
}