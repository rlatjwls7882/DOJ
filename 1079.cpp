#include<bits/stdc++.h>
#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/tree_policy.hpp>
#include<ext/rope>
#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("fma")
using namespace std;
using namespace __gnu_pbds;
using namespace __gnu_cxx;

#define x first
#define y second
#define sz(x) (int)(x).size()
#define all(x) x.begin(), x.end()
#define compress(x) sort(all(x)), x.erase(unique(all(x)), x.end())

typedef long long ll;
typedef long double ld;
typedef __int128 i128;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
typedef vector<int> vi;
typedef vector<ll> vll;
template<typename T> using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
template<typename T> T sq(T x) { return x*x; }

const int INF = 0x3f3f3f3f;
const ll LINF = 0x3f3f3f3f3f3f3f3f;
const ld PI = acosl(-1);
const ld EPS = 1e-10;

mt19937 rd((unsigned)chrono::steady_clock::now().time_since_epoch().count());
uniform_int_distribution<int> rnd_int(0, 0); // rnd_int(rd)
uniform_real_distribution<double> rnd_real(0, 1); // rnd_real(rd)

int main() {
    cin.tie(0)->sync_with_stdio(0);
    int n,h,k;cin>>n>>h>>k;
    int rm1=(k+1)/2, rm2=(k+1)/2*3;

    vector<pii> kn,kh;
    while(n--){
        int q,p;cin>>q>>p;
        kn.push_back({p,q});
    }
    while(h--){
        int q,p;cin>>q>>p;
        kh.push_back({p,q});
    }
    sort(all(kn));
    sort(all(kh));

    ll co=0;
    for(auto [p,q]:kn){
        int mn=min(q,rm1);
        rm1-=mn;
        co+=mn*(ll)p;
    }
    for(auto [p,q]:kh){
        int mn=min(q,rm2);
        rm2-=mn;
        co+=mn*(ll)p;
    }
    if(rm1||rm2)cout<<-1;
    else cout<<co;
}
