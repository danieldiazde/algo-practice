#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define nl "\n"

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    int n;
    cin >> n;
    vector<bool> filled(n + 1, false);
    for (int i = 1; i < n; ++i) {
        int c; 
        cin >> c;
        filled[c] = true;
    }
    for (int i = 1; i < n + 1; ++i ) {
        if (!filled[i])  {
            cout << i << nl;
            break;
        }
    }

    return 0;
}

// g++ -std=c++20 -O2 -Wall -fsanitize=address,undefined sol.cpp