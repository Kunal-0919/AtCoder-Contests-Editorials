#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<ll> vl;
typedef vector<vector<ll>> vll;
typedef vector<bool> vb;
typedef vector<int> vi;
typedef pair<ll, ll> pll;
typedef pair<int, int> pii;


const ll MOD = 1e9 + 7;
const ll INF = 9223372036854775807;
#define FAST_EXECUTION
#ifdef FAST_EXECUTION
#pragma GCC optimize("O3")
#endif

ll dp[2];
ll ndp[2];
void Main() {
    ll n;string s;cin >> n >> s;
    vl x(n), y(n - 1);
    ll ans = 0;
    for(auto &X : x) cin >> X;
    for(auto &X : y) cin >> X;
    // 0 means previous day was R
    // 1 means previous day was S
    dp[0] = (s[0] == 'R' ? 0 : -x[0]);
    dp[1] = (s[0] == 'S' ? 0 : -x[0]);
    for(ll i = 1;i < n;i++) {
        if(s[i] == 'R') {
            // if the current value is R
            ndp[0] = max(dp[0], dp[1]);
            // we are flipping, R to S
            ndp[1] = max(dp[0] - x[i] + y[i - 1], dp[1] - x[i]);
        } else {
            ndp[1] = max(dp[0] + y[i - 1], dp[1]);
            ndp[0] = max(dp[0] - x[i], dp[1] - x[i]);
        }
        dp[0] = ndp[0];
        dp[1] = ndp[1];
    }
    cout << max(dp[0], dp[1]) << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t = 1;
    cin >> t;
    while(t--) {
        Main();
    }
    return 0;
}