#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<ll> v;
ll N,M,ans;
void dfs(int idx, ll sum) {
    if(sum >= N) {
        ans = min(ans, sum);
        return;
    }
    if(idx == M) return;
    dfs(idx+1,sum+v[idx]);
    dfs(idx+1,sum);
}
int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin>>N>>M;
    v.resize(M);
    for(int i=0;i<M;i++) {
        cin>>v[i];
    }
    sort(v.begin(),v.end());
    v.erase(unique(v.begin(),v.end()),v.end());
    M = v.size();
    ans = LLONG_MAX;
    dfs(0, 0);
    if(ans == LLONG_MAX) {
        cout<<"IMPOSSIBLE"<<"\n";
    }
    else {
        cout<<ans<<"\n";
    }
    return 0;
}