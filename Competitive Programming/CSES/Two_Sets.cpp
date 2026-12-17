#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define nl "\n"

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    ll n;
    cin >> n;

    if ((n * (n + 1) / 2 ) % 2 != 0) cout << "NO" << nl;
    else {
        cout << "YES" << nl;

        ll target = (n * (n + 1) / 2) / 2;

        vector<bool> used(n + 1, false);
        vector<int> first;
        ll s = 0;
        
        for (ll i = n; i >= 1; --i) {
            if (s + i > target || used[i]) continue;
            else {
                used[i] = true;
                first.push_back(i);
                if (s + i == target) break;
                else s += i;
            }
        }

        cout << (ll)first.size() << nl;
        for (const auto& num: first) cout << num << " ";
        cout << nl;

        cout << n - (ll)first.size() << nl;
        for (int i = 1; i <= n; ++i) {
            if (!used[i]) cout << i << " "; 
        }
        cout << nl;
    }

    return 0;
}

// g++ -std=c++20 -O2 -Wall -fsanitize=address,undefined sol.cpp