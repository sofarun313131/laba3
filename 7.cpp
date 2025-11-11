#include <iostream>
using namespace std;
int main() {
    string a, b, c, the_longest,the_shortest;
    cin>>a>>b>>c;
    if (a>b and a>c) {
        the_longest = a;
    }
    if (b>c and b>a){
        the_longest = b;
    }
    if (c>b and c>a){
        the_longest = c;
    }
    if (a<b and a<c) {
        the_shortest = a;
    }
    if (b<c and b<a){
        the_shortest = b;
    }
    if (c<b and c<a){
        the_shortest = c;
    }
    cout<<"the_longest = "<<the_longest<<endl<<"the_shortest = "<<the_shortest;
    return 0;
}