#include <iostream>
#include <map>
#include <string>
using namespace std;

// Map i san associative array
int main()
{
    map<string, int> marksMap;
    marksMap["Vanshika"] = 98;
    marksMap["Kanika"] = 99;
    marksMap["Kanu"] = 78;
    marksMap["Vanshu"] = 85;

    marksMap.insert({{"Kozume"s, 96}, {"kuroo", 86}});
    map<string, int>::iterator iter;
    for (iter = marksMap.begin(); iter != marksMap.end(); iter++)
    {
        cout << (*iter).first << " " << (*iter).second << "\n";
    }
    return 0;
}