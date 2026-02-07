#include <iostream>

using namespace std;
int main()
{
    /*LOOPS IN CPP:
    There are three types of loops in C++:
    1. For Loop
    2. While Loop
    3. do-While Loop*/

    /*FOR LOOP in CPP
    Syntax :
    for (intialization; condition; updation){
        loop body(C++ code);
    }*/

    cout << "For Loop" << endl;
    int i = 0;
    for (i = 0; i <= 10; i++)
    {
        cout << i << endl;
    }

    /*WHILE LOOP in CPP
    Synatx :
    while (condition){
        C++ statments;
    }*/

    cout << "\nWhile Loop" << endl;
    int j = 0;
    while (j <= 10)
    {
        cout << j << endl;
        j++;
    }

    /*do-WHILE LOOP in CPP
    Syntax :
    do{
        C++ Statements;
    }while (condition);*/

    cout << "\ndo-While Loop" << endl;
    int x = 0;
    do
    {
        cout << x << endl;
        x++;
    } while (x <= 10);

    cout << "\nTable of 6 using do-While Loop" << endl;
    int y = 1;
    do
    {
        cout << "6 * " << y << " = " << 6 * y << endl;
        y++;
    } while (y <= 10);
}