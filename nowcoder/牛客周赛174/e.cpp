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

void solve() {
    int n, X, Y; cin >> n >> X >> Y;
    vector<int> deg(n + 1);
    vector<int> g[n + 1];
    vector<pii> edges;
    for (int i = 0; i < n; i++) {
        int u, v; cin >> u >> v; 
        g[u].push_back(v);
        g[v].push_back(u);
        deg[u]++, deg[v]++;
        
        edges.push_back({u, v});
    }

    queue<int> q;
    for (int i = 1; i <= n; i++) {
        if (deg[i] == 1) q.push(i);
    }
    while (q.size()) {
        auto u = q.front(); q.pop();
        for (auto& v : g[u]) {
            if (--deg[v] == 1) {
                q.push(v);
            }
        }
    }

    int tot = 0;
    vector<int> group(n + 1, 0);
    vector<int> vis(n + 1, false);
    auto dfs1 = [&](auto&& dfs1, int u, int gid) -> void {
        group[u] = gid;
        for (auto& v : g[u]) {
            if (vis[v]) continue;
            vis[v] = true;
            dfs1(dfs1, v, gid);
        }
    };
    for (int i = 1; i <= n; i++) {
        if (deg[i] == 2 && !vis[i]) {
            vis[i] = true;
            dfs1(dfs1, i, ++tot);
        }
    }

    set<pii> res;
    auto get_cycle_node = [&](int s) {
        int u = s, fa = 0;
        while (deg[u] != 2) {
            int nxt = 0;
            for (int v : g[u]) {
                if (v != fa) {
                    nxt = v;
                    break;
                }
            }
            fa = u;
            u = nxt;
        }
        return u;
    };
    int CX = get_cycle_node(X);
    int CY = get_cycle_node(Y);
    if (CX == 0 || CY == 0 || CX == CY) {
        cout << -1 << "\n";
        return;
    }

    // 环上连边
    for (int v : g[CX]) {
        if (deg[v] != 2) continue;
    
        int pre = CX, u = v;
    
        while (true) {
            res.insert({pre, u});
    
            if (u == CY) break;
    
            int nxt = g[u][0] == pre ? g[u][1] : g[u][0];
    
            pre = u;
            u = nxt;
        }
    }

    // 非环上连边
    auto dfs3 = [&](auto&& dfs3, int u, int fg) -> void {
        for (auto& v : g[u]) {
            if (deg[v] == 2) continue;
            if (vis[v]) continue;
            vis[v] = true;
            if (fg == 0) res.insert({u, v});
            else res.insert({v, u});
            dfs3(dfs3, v, fg);
        }
    };
    vis.assign(n + 1, false);
    vis[CX] = true;
    dfs3(dfs3, CX, 1);
    vis.assign(n + 1, false);
    vis[CY] = true;
    dfs3(dfs3, CY, 0);

    for (auto [u, v] : edges) {
        if (res.count({u, v})) {
            cout << u << " " << v << "\n";
        } else if (res.count({v, u})) {
            cout << v << " " << u << "\n";
        } else {
            cout << u << " " << v << "\n";
        }
    }
    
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









