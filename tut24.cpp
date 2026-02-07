#include <iostream>
using namespace std;

class employee
{
    int Id;
    static int count;

public:
    void setData(void)
    {
        cout << "Enter the Id : " << endl;
        cin >> Id;
        count++;
    }
    void getData(void)
    {
        cout << "The Id of this employee is " << Id << " and this is employee number " << count << endl;
    }
    static void getCount(void){
        // cout<<Id;  --> It will through an error as Is is not an static variable, static function can only hold static variables  
        cout<<"The value of count is "<<count<<endl;
    }
};

int employee ::count; // Default value is 0
int main()
{
    // count is the static data member of class employee

    employee harry, rohan, vanshika;

    // harry.Id = 1;
    // ahrry.count = 1;  Cannot do as Id and count are private

    harry.setData();
    harry.getData();
    employee :: getCount();

    rohan.setData();
    rohan.getData();
    employee :: getCount();

    vanshika.setData();
    vanshika.getData();
    employee :: getCount();

    return 0;
}