#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll N,M,ans;
int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin>>N>>M;
    if(N == 1 || N == 5) {
        ans = M*8+N-1;
    }
    else {
        if(M%2 == 0) {
            ans = (M/2)*8+N-1;
        }
        else {
            ans = (M/2)*8+9-N;
        }
    }
    cout<<ans<<"\n";
    return 0;
}