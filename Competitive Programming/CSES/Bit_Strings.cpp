#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define nl "\n"

const ll MOD = 1'000'000'007;

    ll power (ll b, ll e) {
        ll r = 1; 
        b %= MOD;
        while (e) {
            if (e & 1) r = r * b % MOD; 
            b = b * b % MOD;
            e >>= 1;
        }
        return r;
    }

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    

    int n; cin >> n;


    cout << power(2, n) << endl;

    return 0;
}

// g++ -std=c++20 -O2 -Wall -fsanitize=address,undefined sol.cpp