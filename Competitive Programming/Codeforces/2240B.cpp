// Codeforces 2240B ? · 2026-06-27 · result: ?
// Idea: Cells outside forced region are free: answer 2^free mod 998244353
#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define nl "\n"

ll modpow(ll a, ll b, ll MOD) {
    a %= MOD;
    ll ans = 1 % MOD;

    while (b > 0) {
        if (b & 1) {
            ans = (ans * a) % MOD;
        }

        a = (a * a) % MOD;
        b >>= 1;
    }

    return ans;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    ll MOD = 998244353;

    int t;
    cin >> t;

    while (t--) {
        ll n, m, r, c;
        cin >> n >> m >> r >> c;

        ll total = n * m;
        ll forced = (n - r + 1) * (m - c + 1);
        ll free_cells = total - forced;

        cout << modpow(2, free_cells, MOD) << nl;
}
    
    return 0;
}