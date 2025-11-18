#include <iostream>
using namespace std;
int removeValue(int* arr, int size,int val) {
    int* read = arr;
    int* write = arr;
    for (int i = 1; i < size; i++) {
        if (*read!=val) {
            *write = *read;
            write++;
        }
        read++;
    }
    return write-arr;
}
