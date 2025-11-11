#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    string a;
    getline(cin, a);
    float k=0, c=0;
    int n=a.size();
    for (int i=0;i<n;i++) {
        if (a[i] != ' ') {
            c+=1;
            if (a[i] == 'a') {
                k += 1;
            }
        }
    }
    cout<<fixed<<setprecision(2)<<(100*k/c)<<"%";
    return 0;
}