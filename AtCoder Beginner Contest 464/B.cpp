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

void Main() {
    ll n, m;cin >> n >> m;
    vector<string> g(n);
    for(auto &x : g) cin >> x;
    ll top = 0, bottom = n - 1, left = 0, right = m - 1;
    while(true) {
        ll cnt = 0;
        bool found = false;
        for(ll i = left;i <= right;i++) {
            cnt += g[top][i] == '.';
        }
        if(cnt == right - left + 1) {top++; found = true;}
        cnt = 0;
        for(ll i = left;i <= right;i++) {
            cnt += (g[bottom][i] == '.');
        }
        if(cnt == right - left + 1) {bottom--; found = true;}
        cnt = 0;
        for(ll i = top; i<= bottom;i++) {
            cnt += (g[i][left] == '.');
        }
        if(cnt == bottom - top + 1) {left++; found = true;}
        cnt = 0;
        for(ll i = top; i<= bottom;i++) {
            cnt += (g[i][right] == '.');
        }
        if(cnt == bottom - top + 1) {right--; found = true;}
        if(!found) break;
    }

    for(ll i = top;i <= bottom;i++) {
        for(ll j = left; j <= right;j++) {
            cout << g[i][j];
        }
        cout << endl;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t = 1;
    // cin >> t;
    while(t--) {
        Main();
    }
    return 0;
}