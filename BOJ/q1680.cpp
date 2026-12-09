#include<bits/stdc++.h>
using namespace std;
int T,W,N;
int ans;
int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin>>T;
    while(T--) {
        cin>>W>>N;
        int sum,x,w;
        ans = sum = 0;
        for(int i=0;i<N;i++) {
            cin>>x>>w;
            if(sum+w > W) {
                ans+=2*x;
                sum = 0;
            }
            sum+=w;
            if(sum == W) {
                ans+=2*x;
                sum = 0;
            }
        }
        if(0 < sum) {
            ans+=2*x;
        }
        cout<<ans<<"\n";
    }
    return 0;
}