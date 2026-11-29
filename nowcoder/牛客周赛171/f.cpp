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
 * https://ac.nowcoder.com/acm/contest/145034/F
 * 动态规划 状态设计
*/

void solve() {
    int n; cin >> n;
    vector<int> a(n); for (int i = 0; i < n; i++) cin >> a[i];
    if (n == 1) {
        cout << 0 << "\n";
        return;
    }

    vector<ll> sum(n + 1);
    for (int i = 0; i < n; i++) sum[i + 1] = sum[i] + (i == 0 ? 0 : abs(a[i] - a[i - 1]));

    // dp[i][j]表示[0, i]且最后以j结尾的最小代价
    // dp2[i][j]表示[0, i]全部取走且下一个取j时的最小代价
    ll dp[n + 1][n + 1], dp2[n + 1][n + 1];
    for (int i = 0; i <= n; i++) for (int j = 0; j <= n; j++) dp[i][j] = dp2[i][j] = LLINF;

    // 枚举当前位置i
    for (int i = 0; i < n; i++) {
        if (i == 0) {
            dp[i][i] = 0;
        } else {
            // 枚举[0,i]的最后一个位置j
            // _ _ _ _ _ _ j _ _ i
            // _ _ _ _ _ _ _ _ _ j
            for (int j = 0; j <= i; j++) {
                dp[i][j] = min(dp[i][j], 
                    // _ j
                    (j - 1 >= 0 ? dp2[j - 1][min(j + 1, i)] : 0) + \
                        sum[i + 1] - sum[min(j + 1, i) + 1] + abs(a[j] - a[i])
                );
            }
        }

        // 更新dp2，只更新 i + 1 和 i + 2
        // _ _ _ _ _ _ _ j _ i _ _
        for (int j = 0; j <= i; j++) {
            if (i + 1 < n) dp2[i][i + 1] = min(dp2[i][i + 1], 
                dp[i][j] + abs(a[i + 1] - a[j]));

            if (i + 2 < n) dp2[i][i + 2] = min(dp2[i][i + 2], 
                dp[i][j] + abs(a[i + 2] - a[j]));
            
        }
    }
    
    // debugs(dp2[0][2]);

    ll ans = LLINF;
    for (int i = 0; i < n; i++) {
        ans = min(ans, dp[n - 1][i]);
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









