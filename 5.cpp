#include <iostream>
using namespace std;
int main() {
    string a;
    cin>>a;
    if (size(a)%2==0) {
        cout<<"chetno";
    } else {
        cout<<"nechetno";
    }
    return 0;
}