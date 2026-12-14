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
 * 思路：
 * 题意的数组是一个循环数组，且可以从数组中删除任意一个元素
 * 要求，恰好删除一个元素后，循环数组形成的平滑值max(abs(b[i] - b[i + 1]))最小
 * 但是，可以将产生最大平滑值的相邻元素a[i]和a[i+1]，一个挪动到开头，一个挪动到末尾
 * 所以，产生最终最大平滑值的，其实是移除一个元素后所有平滑值中的第二大者
 * 所以需要按照第二大者进行比较，然后记录最大平滑值和删除位置
*/

void solve() {
    int n; cin >> n;
    vector<int> a(n); for (int i = 0; i < n; i++) cin >> a[i];
    if (n == 2) {
        cout << 2 << "\n";
        return;
    }

    multiset<int> ms;
    for (int i = 0; i < n; i++) {
        int curr = abs(a[i] - a[(i + 1) % n]);
        ms.insert(curr);
    }

    // 删除第i个
    ll mi_val = LLINF, mi2_val = LLINF, mi_idx = -1;
    for (int i = 0; i < n; i++) {
        int x = abs(a[i] - a[(i + 1) % n]);
        int y = abs(a[i] - a[(i - 1 + n) % n]);
        int z = abs(a[(i - 1 + n) % n] - a[(i + 1) % n]);
        ms.erase(ms.find(x));
        ms.erase(ms.find(y));
        ms.insert(z);
        if (*next(ms.rbegin()) < mi2_val) {
            mi2_val = *next(ms.rbegin());
            mi_val = *ms.rbegin();
            mi_idx = i;
        }

        ms.erase(ms.find(z));
        ms.insert(x);
        ms.insert(y);
    }

    vector<int> b;
    for (int i = mi_idx + 1; i < n; i++) b.push_back(a[i]);
    for (int i = 0; i < mi_idx; i++) b.push_back(a[i]);

    int m = b.size(), sep = -1;
    for (int i = m - 1; i >= 0; i--) {
        if (abs(b[i] - b[(i + 1) % m]) == mi_val) {
            if (i == m - 1) {
                break;
            } else {
                sep = i;
                break;
            }
        }
    }

    for (int i = 0; i <= mi_idx; i++) cout << 1;
    cout << 2;
    for (int i = 0; i <= sep; i++) cout << 1;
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









