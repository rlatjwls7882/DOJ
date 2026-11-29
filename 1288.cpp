#include<bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);
    int t; cin >> t;
    while(t--) {
        int n; cin >> n;

        int cnt0=0, cnt1=0;
        for(int i=0;i<n;i++) {
            int a; cin >> a;
            if(a==0) cnt0++;
            else if(a==1) cnt1++;
        }

        if(cnt0==0) {
            cout << (n%2 ? "Lulu\n" : "Sphere\n");
        } else if(cnt0==1) {
            cout << (cnt1 || n%2==0 ? "Terra\n" : "Sphere\n");
        } else {
            cout << "Sphere\n";
        }
    }
}
