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

struct DJ {
    vector<int> fa;
    vector<int> ra;
    vector<int> cnt; // 每个连通分量的大小
  	int tot; // 联通块的总数
    int n;
    DJ(int _n) {
        n = _n;
        tot = _n;
        fa.resize(n);
        ra.resize(n);
        cnt.resize(n, 1);
        iota(fa.begin(), fa.end(), 0);
    }

    int find(int x) {
        if (x != fa[x]) {
            fa[x] = find(fa[x]);
        }
        return fa[x];
    }

    void merge(int x, int y) {
        int rx = find(x);
        int ry = find(y);
        if (rx == ry) {
            return;
        }
        if (ra[rx] < ra[ry]) {
            swap(rx, ry);
        }
        tot--;
        fa[ry] = rx;
        cnt[rx] += cnt[ry];
        if (ra[rx] == ra[ry]) {
            ra[rx]++;
        }
    }
};

void solve() {
    int n, m; cin >> n >> m;

    vector<pii> edges(m); 
    for (int i = 0; i < m; i++) cin >> edges[i].first >> edges[i].second;

    vector<int> res(n, -1);
    vector<int> g[n];
    auto dfs = [&](auto&& dfs, int u, int o, int id) -> void {
        // debugs(u, o);
        res[u] = id;
        for (auto& v : g[u]) if (v != o) {

            dfs(dfs, v, u, id);
        }
    };

    DJ dj(n);
    vector<int> loop(n, -1);
    for (int i = 0; i < m; i++) {
        auto& [u, v] = edges[i]; u--, v--;

        int r1 = dj.find(u), r2 = dj.find(v);
        if (r1 == r2) {
            if (loop[r1] == -1) {
                loop[r1] = i;
                dfs(dfs, u, v, i + 1);
            }
        } else {
            if (loop[r1] != -1 && loop[r2] != -1) {

            } else if (loop[r1] != -1) {
                loop[r2] = i;
                dfs(dfs, v, u, i + 1);
            } else if (loop[r2] != -1) {
                loop[r1] = i;
                dfs(dfs, u, v, i + 1);
            } else {

            }
        }
        dj.merge(u, v);
        g[u].push_back(v); g[v].push_back(u);
    }
    for (auto& e : res) cout << e << " "; cout << "\n";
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









