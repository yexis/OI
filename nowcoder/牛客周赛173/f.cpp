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

// new print @20261214 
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

ll mod_add(ll& x, ll y) { x += (mod + y); x %= mod; return x; }
ll power(ll x, ll b, ll m = mod) { ll ans = 1; while (b) { if (b & 1) { ans *= x; ans %= m; } x *= x; x %= m; b >>= 1; } return ans; }

/*
 * 
*/

/*
 * 
*/
const int F = 531441;
int P[13];
vector<int> states[13][13];
vector<int> alls[13][13];
int state_id[F + 1];

void grid_to_val(vector<string>& grid, int& val) {
    for (int i = 0; i < 12; i++) {
        int r = i / 4, c = i % 4;
        int d = (grid[r][c] == 'a' ? 1 : (grid[r][c] == 'b' ? 2 : 0));
        val += d * P[i];
    }
}

void val_to_grid(int val, vector<string>& grid, int& cnta, int& cntb) {
    for (int i = 0; i < 12; i++) {
        int r = i / 4, c = i % 4;
        int d = val % 3;
        d == 1 ? cnta++ : (d == 2 ? cntb++ : 0);
        d == 1 ? grid[r][c] = 'a' : (d == 2 ? grid[r][c] = 'b' : grid[r][c] = '*');
        val /= 3;
    }
};

bool valid(vector<string>& grid, int cnta, int cntb) {
    int da = 0, db = 0;
    auto dfs = [&](auto&& dfs, int r, int c, char ch, int& cnt) -> void {
        for (int d = 0; d < 4; d++) {
            int nr = r + dir[d][0], nc = c + dir[d][1];
            if (!(nr >= 0 && nr < 3 && nc >= 0 && nc < 4)) continue;
            if (grid[nr][nc] == ch) {
                cnt++; grid[nr][nc] = '*';
                dfs(dfs, nr, nc, ch, cnt);
            }
        }
    };
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            if (grid[i][j] == 'a' && !da) {
                da++; grid[i][j] = '*';
                dfs(dfs, i, j, 'a', da);
                continue;
            } 
            if (grid[i][j] == 'b' && !db) {
                db++; grid[i][j] = '*';
                dfs(dfs, i, j, 'b', db);
                continue;
            }
        }
    }
    return da == cnta && db == cntb;
}

// _ _ _ _, _ _ _ _,  _ _ _ _
auto init = []() -> int {
    P[0] = 1;
    for (int i = 1; i <= 12; i++) P[i] = P[i - 1] * 3;

    for (int mask = 0; mask < F; mask++) {
        vector<string> grid(3); int cnta = 0, cntb = 0;
        for (int i = 0; i < 3; i++) grid[i].resize(4);
        val_to_grid(mask, grid, cnta, cntb);
        if (valid(grid, cnta, cntb)) {
            states[cnta][cntb].push_back(mask);
        }
        state_id[mask] = (int)alls[cnta][cntb].size();
        alls[cnta][cntb].push_back(mask);
    }
    
    return 0;
}();



void solve(vector<int>& A) {
    queue<pii> q;
    vector<int> dist(F + 1, INF);
    for (int i = 0; i <= 12; i++) {
        for (int j = 0; j <= 12; j++) {
            auto& state = states[i][j];
            for (int k = 0; k < (int)state.size(); k++) {
                int mask = state[k];
                q.push({mask, 0});
                dist[mask] = 0;
            }
        }
    }
    
    while (q.size()) {
        auto [mask, step] = q.front(); q.pop();
        vector<string> cg(3); int ca = 0, cb = 0;
        for (int i = 0; i < 3; i++) cg[i].resize(4);
        
        val_to_grid(mask, cg, ca, cb);
        
        // 向右、向下替换
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 4; j++) {
                int d = (cg[i][j] == 'a' ? 1 : (cg[i][j] == 'b' ? 2 : 0));
                int o = i * 4 + j;
                if (j + 1 < 4) {
                    int nd = (cg[i][j + 1] == 'a' ? 1 : (cg[i][j + 1] == 'b' ? 2 : 0));
                    int no = i * 4 + j + 1;
                    int mask2 = mask + nd * P[o] - d * P[o] + d * P[no] - nd * P[no];
                    if (step + 1 < dist[mask2]) {
                        dist[mask2] = step + 1;
                        q.push({mask2, dist[mask2]});
                    }
                }
                if (i + 1 < 3) {
                    int nd = (cg[i + 1][j] == 'a' ? 1 : (cg[i + 1][j] == 'b' ? 2 : 0));
                    int no = (i + 1) * 4 + j;
                    int mask2 = mask + nd * P[o] - d * P[o] + d * P[no] - nd * P[no];
                    if (step + 1 < dist[mask2]) {
                        dist[mask2] = step + 1;
                        q.push({mask2, dist[mask2]});
                    }
                }
            }
        }
    }
    for (int mask : A) {
        cout << dist[mask] << "\n";
    }
}

int main() {
    ios;
    cout << fixed << setprecision(20);

    vector<int> A;
    int T = 1; 
    cin >> T;
    while (T--) {
        vector<string> grid(3);
        for (int i = 0; i < 3; i++) cin >> grid[i];
        int tar = 0;
        grid_to_val(grid, tar);
        A.push_back(tar);
    }
    solve(A);
    return 0;
}









