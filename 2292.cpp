#include<bits/stdc++.h>
using namespace std;

int cnt[200'001];

int main() {
    cin.tie(0)->sync_with_stdio(0);
    int n, m; cin >> n >> m;
    while(n--){
        int k;cin>>k;
        while(k--){
            int e;cin>>e;
            cnt[e]++;
        }
    }

    int res=0;
    for(int i=1;i<=m;i++) res+=max(cnt[i]-1, 0);
    cout<<res;
}