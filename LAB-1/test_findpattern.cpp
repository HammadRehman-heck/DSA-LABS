#include "findpattern.h"
#include <string>
#include <iostream>
using namespace std;

int main(){
    cout << "Test Case - 1" << endl;
    string str1 = "ababbba";
    string pattern1 = "ab";

    int index1 = findPattern(str1, pattern1);
    cout << index1 << endl;

    cout << "Test Case - 2" << endl;
    string str2 = "aaaaab";
    string pattern2 = "ab";

    int index2 = findPattern(str2, pattern2);
    cout << index2 << endl;

    cout << "Test Case - 3" << endl;
    string str3 = "ababbba";
    string pattern3 = "aa";

    int index3 = findPattern(str3, pattern3);
    cout << index3 << endl;

    cout << "Test Case - 4" << endl;
    string str4 = "ababbba";
    string pattern4 = "";

    int index4 = findPattern(str4, pattern4);
    cout << index4 << endl;

    return 0;
}