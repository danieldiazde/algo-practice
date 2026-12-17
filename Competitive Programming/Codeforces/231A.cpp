#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define nl "\n"

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    int n;
    cin >> n;
    ll answer = 0;
    while (n--) {
        int a, b, c;
        cin >> a >> b >> c;
        int count = 0;
        if (a == 1) count++;
        if (b == 1) count++;
        if (c == 1) count++;
        if (count > 1) answer++;
    }

    cout << answer << nl;

    return 0;
}

// g++ -std=c++20 -O2 -Wall -fsanitize=address,undefined sol.cpp