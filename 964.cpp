#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll a[200'000];

int main(){
    cin.tie(0)->sync_with_stdio(0);
    int t;cin>>t;
    while(t--){
        ll n,k;cin>>n>>k;
        for(int i=0;i<n;i++)cin>>a[i];
        sort(a,a+n,greater<ll>());

        ll cnt=0,mx=LLONG_MAX;
        for(int i=0;i<n;i++){
            if(mx>=k*a[i]){
                cnt++;
                mx=a[i];
            }
        }
        cout<<cnt<<'\n';
    }
}