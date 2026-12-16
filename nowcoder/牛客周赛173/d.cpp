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
    if a[i] > a[j] {
        p[i] > p[j]
    }

    if (a[i] <= a[j]) {
        p[i] < p[j]
        p[i] >= p[j]
    }
*/

void solve() {
    int n; cin >> n;
    vector<int> a(n); for (int i = 0; i < n; i++) cin >> a[i];
    vector<int> p(n); for (int i = 0; i < n; i++) cin >> p[i];

    vector<pii> pts; for (int i = 0; i < n; i++) pts.push_back({a[i], i});
    sort(pts.begin(), pts.end());
    
    // a[i] > a[j] => p[i] > p[j]
    int mx = 0;
    vector<int> mini(n);
    for (int i = 0; i < n; i++) {
        int j = i;
        vector<int> ids;
        while (j < n && pts[j].first == pts[i].first) {
            ids.push_back(pts[j].second);
            j++;
        }
        mx = max(mx, i + 1);
        for (auto& id : ids) {
            if (p[id] != -1 && p[id] <= mx) {
                cout << -1 << "\n";
                return;
            }
            mini[id] = mx;
        }
        for (auto& id : ids) {
            if (p[id] != -1) mx = max(mx, p[id]);
        }
        i = j - 1;
    }


    unordered_set<int> seen;
    for (int i = 0; i < n; i++) if (p[i] != -1) seen.insert(p[i]); 
    
    map<int, vector<int>> mp;
    for (int i = 0; i < n; i++) {
        if (p[i] != -1) mp[mini[i]].push_back(i);
    }

    for (auto& [k, v] : mp) {
        int id = k + 1;
        for (auto& i : v) {
            if (p[i] != -1) continue;
            while (seen.count(id)) {
                id++;
            }
            if (id > n) {
                cout << -1 << "\n";
                return;
            }
            p[i] = id;
            seen.insert(id);
            id++;
        }
    }
    for (auto& e : p) cout << e << " ";
    cout << "\n";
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









