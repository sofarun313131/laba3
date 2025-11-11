#include <iostream>
using namespace std;
int main() {
    float m[5]{10, 7, 13, 5, 21};
    int b = m[0];
    int a;
    cin>>a;
    for (int i=0;i<5;i++){
        m[i] =(m[i]*2-a)/b;
        cout<<m[i]<<endl;
    }
    return 0;
}