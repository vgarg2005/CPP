#include <iostream>

using namespace std;
int main()
{
    // Array Example
    int marks[4] = {23, 45, 56, 67};

    int mathMarks[4];
    mathMarks[0] = 221;
    mathMarks[1] = 223;
    mathMarks[2] = 345;
    mathMarks[3] = 456;

    cout << "These are maths marks : " << endl;
    cout << mathMarks[0] << endl;
    cout << mathMarks[1] << endl;
    cout << mathMarks[2] << endl;
    cout << mathMarks[3] << endl;

    cout << "\nThese are marks :" << endl;
    cout << marks[0] << endl;
    cout << marks[1] << endl;

    // You can change the value of an array
    marks[2] = 123;
    cout << marks[2] << endl;
    cout << marks[3] << endl;

    cout << "\nPrinting the value of an array using for loop" << endl;
    for (int i = 0; i < 4; i++)
    {
        cout << "The value of marks" << "[" << i << "]" << " is " << marks[i] << endl;
    }

    cout << "\nPrinting the values of an array using while loop" << endl;
    int j = 0;
    while (j < 4)
    {
        cout << "The value of maths marks" << "[" << j << "]" << " is " << mathMarks[j] << endl;
        j++;
    }

    cout << "\nPrinting the values of an array using do-While loop" << endl;
    int x = 0;
    do
    {
        cout << "The value of marks" << "[" << x << "]" << " is " << marks[x] << endl;
        x++;
    } while (x < 4);

    // Pointers and arrays
    int *p = marks;
    cout << "\nThe value of marks[0] is " << *p << endl;
    cout << "The value of marks[1] is " << *(p + 1) << endl;
    cout << "The value of marks[2] is " << *(p + 2) << endl;
    cout << "The value of marks[3] is " << *(p + 3) << endl;

    int *a = mathMarks;
    cout << endl
         << *(a++) << endl;
    cout << *(a) << endl;
    cout << *(++a) << endl;
    cout << *(++a) << endl;

    return 0;
}