#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define nl "\n"

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    int n; cin >> n;

    ll s = 0;

    for (ll i = 5; i <= n; i *= 5) {
        s += n / i; 
    }

    cout << s << nl;

    return 0;
}

// g++ -std=c++20 -O2 -Wall -fsanitize=address,undefined sol.cpp