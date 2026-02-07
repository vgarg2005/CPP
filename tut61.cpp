#include <iostream>
#include <fstream>

using namespace std;

int main()
{
    // Connecting our file with a stream
    ofstream a("sample60b.txt");

    // Creating a name string and filling it with the string entered by the user
    cout << "Enter your name : ";
    string name;
    cin >> name;

    // Writing a string to th efile
    a << "My name is " << name;
    a.close();

    ifstream b("sample60b.txt");
    string content;
    b >> content;
    cout << "The content of this file is " << content;
    b.close();
    return 0;
}