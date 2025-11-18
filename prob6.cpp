#include<iostream>
#include<string>
using namespace std;
void printIfValid(int* p) {
    if (p==nullptr) {
        cout<<"null;
    } else {
        cout<<*p;
    }
}
int main() {
    string input;
    cin>>input;
    int* p=nullptr;
    int value;
    if (input!="n") {
        value=stoi(input);
        p=&value;
    }
    printIfValid(p);
    return 0;
}