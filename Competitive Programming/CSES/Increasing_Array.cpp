#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define nl "\n"

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n;
    cin >> n;
    ll count = 0;
    int prev = 0;
    while (n--) {
        int x;
        cin >> x;
        if (x >= prev) {
            prev = x;
        }
        else {
            count += prev - x;
        }
    }

    cout << count << nl;

    return 0;
}

// g++ -std=c++20 -O2 -Wall -fsanitize=address,undefined sol.cpp