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

// new print
template<typename T> void _debug_print(ostream& os, const T& x) { os << x; }
template<typename T1, typename T2> void _debug_print(ostream& os, const pair<T1, T2>& p) { os << "{"; _debug_print(os, p.first); os << ", "; _debug_print(os, p.second); os << "}"; }
template<typename Tuple, size_t... I> void _debug_tuple(ostream& os, const Tuple& t, index_sequence<I...>) { os << "("; size_t n = 0; ((os << (n++ ? ", " : ""), _debug_print(os, get<I>(t))), ...); os << ")"; }
template<typename... Args> void _debug_print(ostream& os, const tuple<Args...>& t) { _debug_tuple(os, t, index_sequence_for<Args...>{}); }
template<typename T, size_t N> void _debug_print(ostream& os, const array<T, N>& v) { os << "["; for (int i = 0; i < N; i++) { if (i) os << ", "; _debug_print(os, v[i]); } os << "]"; }
template<typename T> void _debug_print(ostream& os, const vector<T>& v) { os << "["; for (int i = 0; i < (int)v.size(); i++) { if (i) os << ", "; _debug_print(os, v[i]); } os << "]"; }
template<typename T> void _debug_print(ostream& os, const deque<T>& v) { os << "["; for (int i = 0; i < (int)v.size(); i++) { if (i) os << ", "; _debug_print(os, v[i]); } os << "]"; }
template<typename T, typename C, typename A> void _debug_print(ostream& os, const set<T, C, A>& s) { os << "{"; bool first = true; for (const auto& x : s) { if (!first) os << ", "; first = false; _debug_print(os, x); } os << "}"; }
template<typename T, typename H, typename E, typename A> void _debug_print(ostream& os, const unordered_set<T, H, E, A>& s) { os << "{"; bool first = true; for (const auto& x : s) { if (!first) os << ", "; first = false; _debug_print(os, x); } os << "}"; }
template<typename T, typename C, typename A> void _debug_print(ostream& os, const multiset<T, C, A>& s) { os << "{"; bool first = true; for (const auto& x : s) { if (!first) os << ", "; first = false; _debug_print(os, x); } os << "}"; }
template<typename T, typename H, typename E, typename A> void _debug_print(ostream& os, const unordered_multiset<T, H, E, A>& s) { os << "{"; bool first = true; for (const auto& x : s) { if (!first) os << ", "; first = false; _debug_print(os, x); } os << "}"; }
template<typename K, typename V> void _debug_print(ostream& os, const map<K, V>& mp) { os << "{"; bool first = true; for (const auto& [k, v] : mp) { if (!first) os << ", "; first = false; _debug_print(os, k); os << ": "; _debug_print(os, v); } os << "}"; }
template<typename K, typename V> void _debug_print(ostream& os, const unordered_map<K, V>& mp) { os << "{"; bool first = true; for (const auto& [k, v] : mp) { if (!first) os << ", "; first = false; _debug_print(os, k); os << ": "; _debug_print(os, v); } os << "}"; }
template<typename K, typename V, typename C, typename A> void _debug_print(ostream& os, const multimap<K, V, C, A>& mp) { os << "{"; bool first = true; for (const auto& [k, v] : mp) { if (!first) os << ", "; first = false; _debug_print(os, k); os << ": "; _debug_print(os, v); } os << "}"; }
template<typename K, typename V, typename H, typename E, typename A> void _debug_print(ostream& os, const unordered_multimap<K, V, H, E, A>& mp) { os << "{"; bool first = true; for (const auto& [k, v] : mp) { if (!first) os << ", "; first = false; _debug_print(os, k); os << ": "; _debug_print(os, v); } os << "}"; }
template<typename T, typename C> void _debug_print(ostream& os, stack<T, C> v) { os  << "["; bool first = true; while(!v.empty()) { if (!first) os << ", "; first = false; _debug_print(os, v.top()); v.pop(); } os << "]"; }
template<typename T, typename C> void _debug_print(ostream& os, queue<T, C> v) { os << "["; bool first = true; while(!v.empty()) { if (!first) os << ", "; first = false; _debug_print(os, v.front()); v.pop(); } os << "]"; }
template<typename T, typename C, typename Compare> void _debug_print(ostream& os, priority_queue<T, C, Compare> v) { os << "["; bool first = true; while(!v.empty()) { if (!first) os << ", "; first = false; _debug_print(os, v.top()); v.pop(); } os << "]"; }

template<typename... Args> void debug_print(ostream& os, const char* names, Args&&... args) { cout << names << " = "; ((_debug_print(cout, args), cout << " "), ...); cout << '\n'; }
#define debugs(...) debug_print(cout, #__VA_ARGS__, __VA_ARGS__)
#define debugsE(...) debug_print(cerr, #__VA_ARGS__, __VA_ARGS__)

// old print
// template<typename... Args> void debug_print(const char* names, Args&&... args) { cout << names << " = "; ((_debug_print(cout, args), cout << " "), ...); cout << '\n'; }
// template<typename... Args> void debug_err_print(const char* names, Args&&... args) { cerr << names << " = "; ((_debug_print(cerr, args), cerr << " "), ...); cerr << '\n'; }
// template<typename... Args> void debug_print(const char* names, Args&&... args) { cout << names << " = "; ((cout << args << " "), ...); cout << endl; }
// template<typename... Args> void debug_err_print(const char* names, Args&&... args) { cerr << names << " = "; ((cerr << args << " "), ...); cerr << endl; }
// #define debug(x) cout << (#x) << " = " << (x) << endl; 
// #define debugE(x) cerr << (#x) << " = " << (x) << endl;
// #define debugs(...) debug_print(#__VA_ARGS__, __VA_ARGS__)
// #define debugsE(...) debug_err_print(#__VA_ARGS__, __VA_ARGS__)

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
ll power(ll x, ll b, ll m = mod) { ll ans = 1; while (b) { if (b & 1) { ans *= x; ans %= m; } x *= x; x %= m; b >>= 1; } return ans; }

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

    // ============== 基环树模板开始 ==============
    // 1. 拓扑剥离
    // nxt: 记录一个节点到环上的路径
    vector<int> nxt(n + 1);
    // 拓扑剥离
    queue<int> q;
    for (int i = 1; i <= n; i++) {
        if (deg[i] == 1) q.push(i);
    }
    while (q.size()) {
        auto u = q.front(); q.pop();
        for (auto& v : g[u]) {
            if (deg[v] == 1) continue; // 这里需要跳过已剥离的节点v
            nxt[u] = v;
            if (--deg[v] == 1) {
                q.push(v);
            }
        }
    }
    
    vector<int> vis(n + 1, false);

    // 2. 环分组
    int tot = 0;
    // group: 记录每个节点所在环的编号，不在环上的节点忽略
    // groups: 记录每个环上的所有节点
    // is_cycle: 记录一个节点是否在
    vector<int> group(n + 1, 0);
    unordered_map<int, vector<int>> groups;
    vector<int> is_cycle(n + 1, false);
    auto dfs = [&](auto&& dfs, int u, int gid) -> void {
        group[u] = gid; 
        groups[gid].push_back(u);
        is_cycle[u] = true; 
        for (auto& v : g[u]) if (deg[v] == 2) {
            if (vis[v]) continue; 
            vis[v] = true;
            dfs(dfs, v, gid);
        }
    };
    for (int i = 1; i <= n; i++) {
        if (deg[i] == 2 && group[i] == 0) {
            vis[i] = true;
            dfs(dfs, i, ++tot);
        }
    }
    
    // 3. 计算每个点在环上的投影
    // cycle_node: 每个点在环上的投影
    vector<int> cycle_node(n + 1);
    auto find_cycle_node = [&](auto&& find_cycle_node, int u, int ori) -> void {
        cycle_node[u] = ori;
        for (auto& v : g[u]) if (deg[v] != 2) {
            find_cycle_node(find_cycle_node, v, ori);        
        }
    };
    for (int i = 1; i <= n; i++) {
        if (deg[i] == 2) {
            find_cycle_node(find_cycle_node, i, i);
        }
    }
    // ============== 基环树模板结束 ==============

    int CX = cycle_node[X];
    int CY = cycle_node[Y];
    if (CX == 0 || CY == 0 || CX == CY) {
        cout << -1 << "\n";
        return;
    }

    set<pii> res;
    auto make_non_cycle_node = [&](int s, int fg) -> void {
        int u = s;
        while (deg[u] != 2) {
            fg == 0 ? res.insert({u, nxt[u]}) : res.insert({nxt[u], u});
            u = nxt[u];
        }
        return;
    };
    make_non_cycle_node(CX, 0);
    make_non_cycle_node(CX, 1);
    

    // CX -> CY
    auto make_cycle_path = [&](int s, int t) {
        for (auto v : g[s]) {
            if (deg[v] != 2) continue;
            int pre = CX, u = v;
            while (true) {
                res.insert({pre, u});
                if (u == t) break;
                for (auto v : g[u]) if (is_cycle[v]) {
                    if (v != pre) {
                        pre = u, u = v;
                        break;
                    }
                }
            }
        }
    };
    make_cycle_path(CX, CY);

    for (auto [u, v] : edges) {
        if (res.count({u, v})) {
            cout << u << " " << v << "\n";
        } else {
            cout << v << " " << u << "\n";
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









