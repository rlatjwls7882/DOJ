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

bitset<60> type[200'000];
int par[200'000];
ll q[200'000];
vector<vi>conn(200'000);

int find(int x){
    if(par[x]==x)return x;
    return par[x]=find(par[x]);
}

void merge(int x,int y){
    x=find(x);
    y=find(y);
    if(x<y){
        par[y]=x;
        type[x]|=type[y];
        q[x]=min(q[x],q[y]);
    }else{
        par[x]=y;
        type[y]|=type[x];
        q[y]=min(q[x],q[y]);
    }
}

int main() {
    cin.tie(0)->sync_with_stdio(0);
    int n,m,k;cin>>n>>m>>k;
    for(int i=0;i<n;i++)par[i]=i;

    vector<pii> v;
    for(int i=0;i<n;i++){
        par[i]=i;
        int c;cin>>c>>q[i];
        type[i][c-1]=1;
        v.push_back({-q[i],i});
    }

    while(m--){
        int x,y;cin>>x>>y;
        conn[x-1].push_back(y-1);
        conn[y-1].push_back(x-1);
    }

    ll mx=0;
    sort(all(v));
    for(auto [qq,cur]:v){
        qq=-qq;
        for(int nxt:conn[cur]){
            if(q[nxt]>=q[cur]){
                merge(cur,nxt);
            }
        }
        mx=max(mx,ll(type[find(cur)].count())*q[find(cur)]);
    }
    cout<<mx;
}