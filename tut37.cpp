#include <iostream>
using namespace std;

// Base class
class Employee{
    public :
        int id;
        float salary;
        Employee(){}
        Employee(int inpId){
            id = inpId;
            salary = 34.0;
        }
};

// Derive class syntax
/*class derived-class-name : {{visibility-mode}} {{base-class-name}}
{
    class members/methods/etc..
}
Note : 
1. Default visibility mode is private.
2. Private visibility mode: Public members of base class becomes private members of derived class.
3. Public visibility mode: Public members of base class becomes public members of derived class.
4. Private members are never inherited.
*/

// Creating a Programmer class derived from Employee Base class
class Programmer : public Employee{
    public : 
    Programmer(int inpId){
        id = inpId;
    }
    int languageCode = 9; 
    void getData(){
        cout<<id<<endl;
    }
};

int main(){
    Employee harry(1), rohan(2);
    cout<<harry.salary<<endl;
    cout<<rohan.salary<<endl;
    Programmer skillF(100);
    cout<<skillF.languageCode<<endl;
    cout<<skillF.id<<endl;
    skillF.getData();
    return 0;
}