#include <iostream>
using namespace std;
int main() {
    string a, b="", c ="";
    cin>>a;
    int n=size(a);
    for (int i=0;i<n;i++){
        c += "*";
    }
    b = c + a + c;
    cout<<b;
    return 0;
}