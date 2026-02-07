#include <iostream>

using namespace std;
int main()
{
    // Break statement
    for (int i = 0; i < 10; i++)
    {
        /* code */
        cout << i << endl;
        if (i == 8)
        {
            /* code */
            break;
        }
    }

    // Continue statement
    for (int j = 0; j < 10; j++)
    {
        if (j == 6)
        {
            continue;
        }
        cout << j << endl;
    }

    return 0;
}