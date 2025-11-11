#include <iostream>
using namespace std;
int main() {
    string a, b="";
    int m, n;
    cin>>a>>m>>n;
    for (int i=m;i<n+1;i++){
        //cout<<a[i];
        b = b + a[i];
    }
    cout<<b;
    return 0;
}