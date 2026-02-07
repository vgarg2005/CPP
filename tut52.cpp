#include <iostream>
using namespace std;

class ShopItem
{
    int Id;
    float price;
    char name;

public:
    void setData(int a, float b, char c)
    {
        Id = a;
        price = b;
        name = c;
    }

    void getData()
    {
        cout << "The Id of this item is " << Id << endl;
        cout << "The name of this item is " << name << endl;
        cout << "The price of this item is " << price << endl;
    }
};

int main()
{
    int size = 3;
    // int *ptr = &size;
    // int *ptr = new int [34];

    // 1. general store item
    // 2. veggies item
    // 3. hardware item
    ShopItem *ptr = new ShopItem[size];
    ShopItem *ptrTemp = ptr;

    int p, i;
    float q;
    char o;

    for (int i = 0; i < size; i++)
    {
        cout << "Id and price of item " << i + 1 << " : " << endl;
        cin >> p >> q >> o;
        ptr->setData(p, q, o);
        ptr++;
    }

    for (int i = 0; i < size; i++)
    {
        cout << "Item number : " << i + 1 << endl;
        ptrTemp->getData();
        ptrTemp++;
    }

    return 0;
}