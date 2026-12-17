#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define nl "\n"

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int a, b;
        cin >> a >> b;

        bool ok = (a +b) % 3 == 0 && (2*a >= b) && (2*b >= a);

        cout << (ok ? "YES" : "NO") << nl;
    }
    return 0;
}

// g++ -std=c++20 -O2 -Wall -fsanitize=address,undefined sol.cpp