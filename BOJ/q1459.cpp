#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll X,Y,W,S,ans;
int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin>>X>>Y>>W>>S;
    if(2*W <= S) {
        ans = (X+Y)*W;
    }
    else if(W <= S) {
        ans = min(X,Y)*S+abs(X-Y)*W;
    }
    else {
        if((X+Y)%2 == 0) {
            ans = max(X,Y)*S;
        }
        else {
            ans = (max(X,Y)-1)*S+W;
        }
    }
    cout<<ans<<"\n";
    return 0;
}