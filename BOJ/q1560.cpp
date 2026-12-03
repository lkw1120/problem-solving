#include<bits/stdc++.h>
using namespace std;
string N;
string multiply(string str, int n) {
    int carry = 0;
    for(int i=str.size()-1;i>=0;i--) {
        int num = (str[i]-'0')*n+carry;
        str[i] = num%10+'0';
        carry = num/10;
    }
    if(carry) {
        str = to_string(carry)+str;
    }
    return str;
}
string subtract(string str, int n) {
    int borrow = n;
    for(int i=str.size()-1;i>=0 && borrow;i--) {
        int num = str[i]-'0'-borrow;
        if(num < 0) {
            str[i] = num+10+'0';
            borrow = 1;
        }
        else {
            str[i] = num+'0';
            borrow = 0;
        }
    }
    while(str.size() > 1 && str[0] == '0') {
        str.erase(0,1);
    }
    return str;
}
int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin>>N;
    if(N == "1") {
        cout<<1<<"\n";
    }
    else {
        cout<<subtract(multiply(N,2),2)<<"\n";
    }
    return 0;
}