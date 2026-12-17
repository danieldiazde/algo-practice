#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define nl "\n"

int n;
vector<ll> w; ll total = 0;
ll best = LLONG_MAX;

void bt(int i, ll left) {

    if (i == n) {
        ll right = total - left;
        best = min(best, abs(right - left));
        return;
    }
    bt(i + 1, left + w[i]);
    bt(i + 1, left);

}

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    cin >> n; w.resize(n);
    for (ll &t: w) {cin >> t; total += t;}
    bt(0, 0);
    cout << best << nl;

    return 0;
}

// g++ -std=c++20 -O2 -Wall -fsanitize=address,undefined sol.cpp