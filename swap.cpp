#include <iostream>
using namespace std;

void swap(int *x, int *y) {
    //int temp = *x;
    //*x = *y;
    //*y = temp;
    *x = *x + *y;
    *y = *x - *y;
    *x = *x - *y;
}

int main() {
    int num1, num2;
    cin >> num1 >> num2;
    swap(&num1, &num2);
    cout << num1 << " " << num2;
    return 0;
}