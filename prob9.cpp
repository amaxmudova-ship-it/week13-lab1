#include<iostream>
using namespace std;
void avg(const double* arr, int size, double* result) {
    double sum = 0;
    const double* p=arr;
    for(int i=0; i<size; i++) {
        sum += *p;
        p++;
    }
    *result = sum/size;
}
int main() {
    int size;
    cin >> size;
    double* arr = new double[size];
    for(int i=0; i<size; i++) {
        cin >> arr[i];
    }
    double result;
    avg(arr, size, &result);
    return 0;
}