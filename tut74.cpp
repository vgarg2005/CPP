#include <iostream>
#include <functional>
#include <algorithm>
using namespace std;

int main(){
    // Function Objects : Function wrapped in a class so that it will availabele like an object
    int arr[] = {1, 24, 3, 44,23, 45, 6};
    sort(arr, arr+7);
    sort(arr, arr+7, greater<int>());
    for (int i = 0; i < 7; i++)
    {
        cout<<arr[i]<<endl;
    }
    
    return 0;
}