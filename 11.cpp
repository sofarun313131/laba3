#include <iostream>
using namespace std;
int main() {
    string a="Can you can a can as a canner can can a can?";
    int n=size(a);
    for (int i=0;i<n-3;i++) {
        if (a[i]=='c' and a[i+1]=='a' and a[i+2]=='n' and a[i+3]!= 'n') {
            a.replace(i,3, "new_world");
            n+=6;
        }
    }
    cout<<a;
    return 0;
}