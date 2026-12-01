#include<bits/stdc++.h>
using namespace std;
vector<string> v;
int N;
int getSum(string str) {
    int sum = 0;
    for(char ch: str) {
        if(ch >= '0' && ch <= '9') {
            sum+=ch-'0';
        }
    }
    return sum;
}
bool compare(string a, string b) {
    if(a.size() != b.size()) {
        return a.size() < b.size();
    }
    int sumA = getSum(a);
    int sumB = getSum(b);
    if(sumA != sumB) {
        return sumA < sumB;
    }
    return a < b;
}
int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin>>N;
    v.resize(N);
    for(int i=0;i<N;i++) {
        cin>>v[i];
    }
    sort(v.begin(),v.end(),compare);
    for(string str: v) {
        cout<<str<<"\n";
    }
    return 0;
}