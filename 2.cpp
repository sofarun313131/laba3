#include <iostream>
using namespace std;
int main() {
    float m[8]{10, 7, 13, 5, 21, 5, 25, 4};
    float sum=0, sum2=0, sum6=0, sumk=0, sums=0, srs=0;
    //1
    for (int i=0;i<8;i++){
        sum +=m[i];
    }
    cout<<sum<<endl;
    //2
    for (int i=0;i<8;i++){
        sum2 +=m[i]*m[i];
    }
    cout<<sum2<<endl;
    //3
    for (int i=0;i<7;i++){
        sum6 +=m[i];
    }
    cout<<sum6<<endl;
    //4
    int k1, k2;
    cin>>k1>>k2;
    for (int i=k1;i<k2+1;i++){
        sumk +=m[i];
    }
    cout<<sumk<<endl;
    //5
    cout<<sum/7.<<endl;
    //6
    int s1, s2, c=0;
    cin>>s1>>s2;
    for (int i=s1;i<s2+1;i++){
        sums += m[i];
        c+=1;
    }
    cout<<sums/c<<endl;
    return 0;
}