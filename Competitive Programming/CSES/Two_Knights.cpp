#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define nl "\n"

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    int n;
    cin >> n;

    for (ll i = 1; i <= n; ++i) {

        ll total = (i*i) * (i*i - 1) / 2;

        // Each of 2x3 takes 2
        // Each of 3x2 takes 2
        // Multiply times 2

        total -= (i - 3 + 1) * (i - 2 + 1) * 4;
        cout << total << nl;
    }

    return 0;
}

// g++ -std=c++20 -O2 -Wall -fsanitize=address,undefined sol.cpp