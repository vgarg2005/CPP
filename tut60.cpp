#include <iostream>
#include <fstream>

// The useful classes for working with files in C++ are:
// 1. fstreambase ---> A base class
// 2. ifstream ---> Derived from fstreambase
// 3. ofstream ---> Derived from fstreambase

// In order to work with files in C++, you will have to open it. Primarily, there are two ways to open a file:
// 1. Using the constructor
// 2. Using the member function open() of the class
using namespace std;

int main()
{
    string st = "Vanshika Garg";
    string st2;
    // Opening files using constructor and writing it
    ofstream out("sample60.txt");
    out << st;

    // Opening file in the constructor and reading it
    ifstream in("sample60b.txt");
    // in>>st2; --> doesn't write spaces or new line
    getline(in, st2);
    cout << st2;
    return 0;
}