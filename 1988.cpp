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

map<string,string>maap={
{"N1","Administration Hall"},
{"N2","Bugak Hall"},
{"N3","College of Design"},
{"N4","College of Law"},
{"N5","Hyungsul Hall"},
{"N6","College of Science and Technology"},
{"N7","College of Economics and Commerce"},
{"N8","International Hall"},
{"N9","Concert Hall"},
{"N10","College of Business Administration"},
{"N11","Gymnasium"},
{"E1","Dormitory A"},
{"E2","Dormitory B"},
{"E3","Dormitory C"},
{"E4","Dormitory D"},
{"E5","Guest House"},
{"E6","Myoungwon Folk House"},
{"S1","Student Union"},
{"S2","Future Hall"},
{"S3","College of Arts"},
{"S4","Underground Parking Lot"},
{"S5","Lifelong Education Bldg"},
{"W1","College of Creative Engineering"},
{"W2","Sungkok Library"},
{"W3","Global Center"},
{"W4","Innovation Partnership Bldg"},
{"M1","Haegong Statue"},
{"M2","Sungkok Statue"},
{"M3","University Statue Yongduri"},
{"M4","GRANDE FLORE Big Flower"},
{"M5","Mr Doctor"}
};

int main() {
    cin.tie(0)->sync_with_stdio(0);
    string s;cin>>s;
    cout<<maap[s];
}