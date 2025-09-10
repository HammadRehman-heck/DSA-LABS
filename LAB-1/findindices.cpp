#include "findindices.h"
#include <vector>
#include <iostream>
using namespace std;

vector<int> findIndices(vector<int> arr, int key) {
    vector<int> indices;

    if (arr.empty()) {
        cout << "Array is empty" << endl;
        return indices;
    }

    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] == key) {
            indices.push_back(i);
        }
    }

    if (indices.empty()) {
        cout << "Key not found" << endl;
    }

    return indices;
}