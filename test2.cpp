#include <iostream>
using namespace std;

void f(int x) {
    if (x == 4) return;
    f(x + 1);
    cout << x<< endl;
}
int main(){
    f(1);
    return 0;
}