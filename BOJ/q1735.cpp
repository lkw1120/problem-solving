#include<bits/stdc++.h>
using namespace std;
int A,B,C,D;
int gcd(int a, int b) {
    return b == 0? a: gcd(b,a%b);
}
int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin>>A>>B>>C>>D;
    int x = A*D+B*C;
    int y = B*D;
    int g = gcd(x,y);
    cout<<x/g<<" "<<y/g<<"\n";
    return 0;
}