 #include <iostream>
 #include <fstream>
 #include <string>

 using namespace std;
 
 int main(){
    ofstream out;
    out.open("sample60.txt");
    out<<"This is Vanshika."<<endl;
    out<<"I am doing great."<<endl;
    out.close();

    ifstream in;
    string st;
    in.open("sample60.txt");
    
    while (in.eof() == 0){
        getline(in, st);
        cout<<st<<endl;
    }
    in.close();
    return 0;
 }