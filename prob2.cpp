#include <iostream>
using namespace std;
void swapRef(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}
void swapPtr(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
int main() {
    int x, y;
    cout<<"Enter integers: ";
    cin>>x>>y;
    swapRef(x, y);
    cout<<x<<" "<<y<<endl;
    return 0;
}