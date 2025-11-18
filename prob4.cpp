#include<iostream>
using namespace std;
void fixNeg(int* arr, int size) {
    int* ptr=arr;
    for (int i=0; i<size; i++) {
        if (*ptr < 0) {
            *ptr=0;
        }
        ptr++;
    }
}
int main() {
    int size;
    cin>>size;
    int* arr = new int[size];
    int* p=arr;
    for (int i=0; i<size; i++) {
        cin>>*p;
        p++;
    }
    fixNeg(arr, size);
    p=arr;
    for (int i=0; i<size; i++) {
        cout<<*p<<" ";
        p++;
    }
    return 0;
}