#include "findpattern.h"
#include <string>
using namespace std;
int findPattern(string str, string pattern) {
    if (pattern.empty()) {
        return -1;
    }
    
    int strSize = str.size();
    int ptrSize = pattern.size();

    for (int i = 0; i < strSize - ptrSize + 1; i++) {
        int j;
        for (j = 0; j < ptrSize; j++) {
            if (str[i + j] != pattern[j]) {
                break;
            }
        }
        if (j == ptrSize) {
            return i;
        }
    }

    return -1;
}