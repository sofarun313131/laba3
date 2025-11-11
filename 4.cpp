#include <iostream>
using namespace std;
int main() {
    int n=6;
    int m[]{1, 2, 3, -1, 4, 5};
    //1
    for (int i=0;i<n;i++){
        if (m[i]<0) {
            n -=1;
            for (int j=i;j<n;j++){
                m[j]=m[j+1];
                //break;
            }
        }
    }
    for (int i=0;i<n;i++) {
        cout << m[i] << " ";
    }
    cout<<endl;
    //2
    int m1[]{1, 2, 3, -1, 4, 5};
    int k;
    n = 6;
    for (int i=0;i<n;i++){
        if (abs(m1[i])%2==0){
            k=i;
        }
    }
    for (int i=0;i<n;i++){
        if (i==k) {
            n -=1;
            for (int j=i;j<n;j++){
                m1[j]=m1[j+1];
                //break;
            }
        }
    }
    for (int i=0;i<n;i++) {
        cout << m1[i] << " ";
    }
    return 0;
}