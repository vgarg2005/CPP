#include <iostream>
#include <list>
using namespace std;

template <class T>
void display(list<T> &lst)
{
    list<int>::iterator it;
    for (it = lst.begin(); it != lst.end(); it++)
    {
        cout << *it << " ";
    }
    cout << endl;
}
int main()
{
    list<int> list1; // List of zero element
    list1.push_back(1);
    list1.push_back(4);
    list1.push_back(5);
    list1.push_back(7);
    list1.push_back(8);
    list1.push_back(10);
    list1.push_back(2);
    list1.push_back(6);
    display(list1);

    // Removing elements from the list
    list1.pop_back();
    display(list1);
    list1.pop_front();
    display(list1);
    list1.remove(5);
    display(list1);

    // Sorting the list
    list1.sort();
    display(list1);

    // Reversing the list
    list1.reverse();
    display(list1);

    list<int> list2(6); // Empty list of 4-elements
    list<int>::iterator iter;
    iter = list2.begin();
    *iter = 23;
    iter++;
    *iter = 34;
    iter++;
    *iter = 45;
    iter++;
    display(list2);
    list2.sort();

    // Merging list1 and list2
    // list1.merge(list2);
    // cout<<"List1 after merging with list2 : "<<endl;
    // display(list1);

    // Swapping of lists from one to another
    list1.swap(list2);
    display(list1);
    display(list2);
    return 0;
}