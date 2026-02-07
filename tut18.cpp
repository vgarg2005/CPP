#include <iostream>
using namespace std;

// Whenever we have to use static variable then inline functions are not use
// Inline function is a request we done to a compiler for making our function inline.
inline int product(int a, int b)
{
    // Not recommended to use below lines wit inline functions
    // static int c = 0;  // This executes only once
    // c = c + 1;  // Next time when this function runs, the value of c will be retained
    return a * b;
}

int moneyReceived(int currentMoney, float factor = 1.04)
{
    return currentMoney * factor;
}

// int strlen(const char *p){

//}
int main()
{
    int a, b;
    cout << "Enter the value of a and b" << endl;
    cin >> a >> b;
    cout << "The product of a and b is " << product(a, b) << endl;
    // cout<<"The product of a and b is "<<product(a,b)<<endl;
    // cout<<"The product of a and b is "<<product(a,b)<<endl;
    // cout<<"The product of a and b is "<<product(a,b)<<endl;
    // cout<<"The product of a and b is "<<product(a,b)<<endl;
    int money;
    cout << "Enter the amount of money : " << endl;
    cin >> money;
    cout << "If you have " << money << " Rs in your bank account then you will receive " << moneyReceived(money) << " Rs after 1 year." << endl;
    cout << "For VIP : If you have " << money << " Rs in your bank account then you will receive " << moneyReceived(money, 1.10) << " Rs after 1 year." << endl;
    return 0;
}