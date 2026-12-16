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
 * 长度为1、2时，特判
 * 
 * 长度大于2时，分三种情况：
 * 情况1：全是1
 * 情况2：全是0
 * 情况3：0和1都有
 * 前两种情况比较简单，直接特殊构造即可；
 * 第三种情况相对复杂，单独考虑
 * - 考虑为1的位置，由于是1，则其他位置必须完全对称（也就是说，只要存在2个1，那么整个字符串也就完全回文了）
 * - 考虑为0的位置，由于是0，则其他位置必须至少有一处不对称（也就是说，不对称的位置必须是1的位置）
 * 
 * 综上所得，t中只能有一个位置是1，且这个位置需要设置不同的字符，即不能是奇数的中间位置；其余位置则全是0
*/

void solve() {
    string t; cin >> t;
    int n = t.size();
    if (n == 1) {
        if (t == "1") cout << "a" << "\n";
        else cout << -1 << "\n";
        return;
    }
    if (n == 2) {
        if (t == "11") cout << "aa" << "\n";
        else cout << -1 << "\n";
        return;
    }

    for (int i = 0; i < (n + 1) / 2; i++) {
        if (t[i] != t[n - 1 - i]) {
            cout << -1 << "\n";
            return;
        }       
    }
    
    int cnt0 = 0, cnt1 = 0;
    for (int i = 0; i < n; i++) if (t[i] == '0') cnt0++; else cnt1++;
    
    string s;
    if (cnt0 == n) { // 全0
        for (int i = 0, j = 0; i < n; i++, j = (j + 1) % 26) {
            s += char('a' + j % 26);
        }
    } else if (cnt1 == n) { // 全1
        for (int i = 0; i < n; i++) {
            s += 'a';
        }
    } else { // 0和1
        cnt0 = (cnt0 + 1) / 2, cnt1 = (cnt1 + 1) / 2;
        if (cnt1 > 1) {
            cout << -1 << "\n";
            return;
        } 
        if ((n & 1) && t[n / 2] == '1') {
            cout << -1 << "\n";
            return;
        }
        s = string(n, '?');
        for (int i = 0; i < (n + 1) / 2; i++) {
            if (t[i] == '0') s[i] = s[n - 1 - i] = 'a';
            else s[i] = 'b', s[n - 1 - i] = 'c';
        }
    }
    cout << s << "\n";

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









