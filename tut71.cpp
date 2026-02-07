#include <iostream>
#include <vector>
using namespace std;

template <class T>
void display(vector<T> &v)
{
    cout << "Displaying this vector : " << endl;
    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
        // cout<<v.at(i)<<" ";
    }
    cout << endl;
}
int main()
{
    // Ways to create a vector
    vector<int> vec1; // Zero length vector
    int element, size;
    vector<char> vec2(4);    // 4-element character vector
    vector<char> vec3(vec2); // 4-element character vector from vec2
    vector<int> vec4(4, 3);  // 6-element vector of 3s

    cout << "Enter the size of the vector : ";
    cin >> size;
    for (int i = 0; i < size; i++)
    {
        cout << "Enter an element to add in this vector : ";
        cin >> element;
        vec1.push_back(element);
    }
    // vec1.pop_back();
    display(vec1);
    // vector<int> :: iterator iter = vec1.begin();
    // vec1.insert(iter+2, 52);
    vec2.push_back('6');
    vec2.push_back('b');
    vec2.push_back('f');
    vec2.push_back('7');
    vec3.push_back('7');
    display(vec1);
    display(vec2);
    display(vec3);
    display(vec4);
    cout << vec4.size();
    return 0;
}