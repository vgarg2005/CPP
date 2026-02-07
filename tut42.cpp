#include <iostream>
#include <cmath>
using namespace std;

/*
Create two classes :
    1. SimpleCalculator - Takes input of two numbers using a utility functon and performs +, -, *, / and displays the results using another function.
    2. ScietificCalculator - Takes input of two numbers using a utility functon and performs any four scientific operation of your choice and displays the results using another function.

    Create another class HybridCalculator and inherit it using these 2 classes:
    Q1. What type of inheritance are you using?
    Q2. Which mode of inheritance are you using?
    Q3. Create an object of HybridCalculator and display results of simple and scientific calculator.
    Q4. How is code reusability implemented?
*/

class SimpleCalculator
{
protected:
    float a, b;

public:
    void setData1(float num1, float num2)
    {
        a = num1;
        b = num2;
    }

    void display()
    {
        cout << "The addition of " << a << " and " << b << " is " << a + b << endl;
        cout << "The subtraction of " << a << " and " << b << " is " << a - b << endl;
        cout << "The multiplication of " << a << " and " << b << " is " << a * b << endl;
        cout << "The division of " << a << " and " << b << " is " << a / b << endl;
    }
};

class ScientificCalculator
{
protected:
    float x, y;

public:
    void setData2(float num1, float num2)
    {
        x = num1;
        y = num2;
    }

    void process()
    {
        cout << "Sin(" << x << "+" << y << ") is " << sin(x + y) << endl;
        cout << "Cos(" << x << "+" << y << ") is " << cos(x + y) << endl;
        cout << "Tan(" << x << "+" << y << ") is " << tan(x + y) << endl;
        cout << x << " raised to " << y << " is " << pow(x, y) << endl;
    }
};

class HybridCalculator : public SimpleCalculator, public ScientificCalculator
{
public:
    void set(float a, float b)
    {
        SimpleCalculator ::setData1(a, b);
        SimpleCalculator ::display();
        ScientificCalculator ::setData2(a, b);
        ScientificCalculator ::process();
    }
}; 

int main()
{
    float p, q;
    cout << "The value of p and q is " << endl;
    cin >> p >> q;

    HybridCalculator der;
    der.set(p, q);
    return 0;
}