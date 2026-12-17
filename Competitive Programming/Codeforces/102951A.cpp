#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define nl "\n"

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    int n; cin >> n;

    vector<int> x(n), y(n);

    for (int &t : x) {cin >> t;}
    for (int &t: y) {cin >> t;}
    int max_squared = 0;

    for (int i = 0; i < n - 1; ++i) {
        for (int j = i + 1; j < n; ++j) {

            int dx = x[i] - x[j];
            int dy = y[i] - y[j];

            max_squared = max(dx * dx + dy * dy, max_squared);
        }
    }

    cout << max_squared << nl;



    return 0;
}

// g++ -std=c++20 -O2 -Wall -fsanitize=address,undefined sol.cpp