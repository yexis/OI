#include <iostream>
#include <vector>
#include <string.h>
#include <algorithm>
#include <numeric>
#include <set>
#include <array>
#include <cassert>
#include <cstdio>
#include <cstring>
#include <iostream>
#include <iomanip>
#include <string>
#include <sstream>
#include <vector>
#include <queue>
#include <stack>
#include <list>
#include <set>
#include <map>
#include <unordered_set>
#include <unordered_map>
#include <algorithm>
#include <complex>
#include <cmath>
#include <numeric>
#include <bitset>
#include <functional>
#include <random>
#include <ctime>
#include <limits>
#include <climits>
using namespace std;

#define ios ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define next_per next_permutation
#define call(x) (x).begin(), (x).end()
#define debug(x) cout << (#x) << " = " << (x) << endl;
#define debugE(x) cerr << (#x) << " = " << (x) << endl;

template<typename... Args> void debug_print(const char* names, Args&&... args) { cout << names << " = "; ((cout << args << " "), ...); cout << endl; }
template<typename... Args> void debug_err_print(const char* names, Args&&... args) { cerr << names << " = "; ((cerr << args << " "), ...); cerr << endl; }
#define debugs(...) debug_print(#__VA_ARGS__, __VA_ARGS__)
#define debugsE(...) debug_err_print(#__VA_ARGS__, __VA_ARGS__)

using ll = long long;
using ull = unsigned long long;
using pii = pair<int, int>;
using pli = pair<ll, int>;
using pil = pair<int, ll>;
using pll = pair<ll, ll>;
using pbi = pair<bool, int>;
using pib = pair<int, bool>;
using pis = pair<int, string>;
using psi = pair<string, int>;
using puu = pair<ull, ull>;
using arr = array<int, 3>;
using arr3 = array<int, 3>;
using arr4 = array<int, 4>;
using arr5 = array<int, 5>;

const int dir[4][2] = {{-1, 0}, {1,  0}, {0,  -1}, {0,  1}};
const int INF = 0x3f3f3f3f;
const ll LLINF = 0x3f3f3f3f3f3f3f3f;
const int mod = 1000000007;
const string YES = "YES";
const string NO = "NO";

ll mod_add(ll& x, ll y) { x += (mod + y); x %= mod; return x; }

ll power(ll x, ll b, ll m = mod) {
    ll ans = 1;
    while (b) {
        if (b & 1) {
            ans *= x;
            ans %= m;
        }
        x *= x;
        x %= m;
        b >>= 1;
    }
    return ans;
}

/*
 * 
*/

// 1 2 3
// 2 1 3
// 2 3 1 
// 3 2 1

// 1 3 2
// 3 1 2 
// 1 3 2

// 1 2 3

void solve() {
    int n, m; cin >> n >> m;
    vector<ll> W(n + 1); for (int i = 1; i <= n; i++) cin >> W[i];

    vector<int> val(n + 1), id(n + 1);
    for (int i = 1; i <= n; i++) id[i] = val[i] = i;

    vector<pii> prs(m); for (int i = 0; i < m; i++) cin >> prs[i].first >> prs[i].second;

    for (int i = 0; i < m; i++) {
        auto [u, v] = prs[i];
        int v1 = val[u], v2 = val[v];
        // swap
        val[u] = v2, val[v] = v1;
        id[val[u]] = u, id[val[v]] = v;
    }    

    ll ans = 0;
    for (int i = 1; i <= n; i++) {
        if (id[i] == i) ans += W[i];
    }
    
    ll curr = ans;
    for (int i = 0; i < m; i++) {
        auto [u, v] = prs[i];
        int id_u = id[u], id_v = id[v];
        if (val[id_u] == id_u) curr -= W[id_u];
        if (val[id_v] == id_v) curr -= W[id_v];
        
        val[id_u] = v, val[id_v] = u;
        id[val[id_u]] = id_u, id[val[id_v]] = id_v;
        if (val[id_u] == id_u) curr += W[id_u];
        if (val[id_v] == id_v) curr += W[id_v];

        // swap
        int val_u = val[u], val_v = val[v];
        if (val[u] == u) curr -= W[u];
        if (val[v] == v) curr -= W[v];
        
        val[u] = val_v, val[v] = val_u;
        id[val[u]] = u, id[val[v]] = v;
        if (val[u] == u) curr += W[u];
        if (val[v] == v) curr += W[v];

        ans = max(ans, curr);
    }
    cout << ans << "\n";
}

int main() {
    ios;
    cout << fixed << setprecision(20);

    int T = 1; 
    // cin >> T;
    while (T--) {
    	solve();
    }
    return 0;
}









