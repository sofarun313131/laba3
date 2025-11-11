#include <iostream>
using namespace std;
int main() {
    int m[20];
    int c=0;
    for (int i=0;i<20;i++){
        m[i]=c;
        c+=1;
    }
    for (int i=0;i<3;i++){
        int k = m[i];
        m[i]=m[i+17];
        m[i+17]=k;
    }
    return 0;
}