#include "findindices.h"
#include <vector>
#include <iostream>
using namespace std;

int main() {
    cout << "Test Case - 1" << endl;
    vector<int> arr1 = {1, 1, 2, 1, 3, 4, 1, 6};
    int key1 = 1;
    vector<int> indices1 = findIndices(arr1, key1);
    for (int i = 0; i < indices1.size(); i++) {
        cout << indices1[i] << " ";
    }
    cout << endl;

    cout << endl << "Test Case - 2" << endl;
    vector<int> arr2 = {1, 1, 2, 1, 3, 4, 1, 6};
    int key2 = 9;
    vector<int> indices2 = findIndices(arr2, key2);
    for (int i = 0; i < indices2.size(); i++) {
        cout << indices2[i] << " ";
    }
    cout << endl;

    cout << "Test Case - 3" << endl;
    vector<int> arr3 = {};
    int key3 = 1;
    vector<int> indices3 = findIndices(arr3, key3);
    for (int i = 0; i < indices3.size(); i++) {
        cout << indices3[i] << " ";
    }
    cout << endl;
}