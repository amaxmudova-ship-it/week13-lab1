#include <iostream>
using namespace std;
void mergeSorted(const int* a, const int* b, int m, int* out) {
    const int* pa=a;
    const int* pb=b;
    int* pout=out;
    while (pa<a+n && pb<b+m) {
        if (*pa < *pb) {
            *pout++ = *pa;
            pa++;
        } else {
            *pout++ = *pb;
            pb++;
        }
        pout++;
    }
    while (pa<a+n) {
        *pout=*pb;
        pb++;
        pout++;
    }
}
int main() {
    int n,m;
    cin>>n>>m;
    int* a=new int[n];
    int* b=new int[m];
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=0;i<m;i++) cin>>b[i];
    int* out=new int[n];
    mergeSorted(a, n, b, m, out) ;
    for(int i=0;i<n+m;i++) cout<<out[i]<<" ";
    return 0;
}