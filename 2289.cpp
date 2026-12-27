#include<bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);
    int n; string s; cin>>n>>s;

    int p=0;
    for(char c:s)p^=c-'0';

    int cur=0, cnt=0;
    for(int i=1;i<n;i++){
        cur^=p^(s[i]-'0');
        if(cur)cnt++;
    }
    cout<<(cnt%2==p ? cnt : n-cnt);
}