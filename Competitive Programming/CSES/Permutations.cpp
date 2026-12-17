#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define nl "\n"

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    int n;
    cin >> n;
    if (n == 2 || n == 3)  {
        cout << "NO SOLUTION"<< nl;
    }
    else {
        for (int i = n - 1; i >= 1; i -= 2) {
            cout << i << " ";
        }
        for (int i = n; i >= 1; i-= 2) {
            cout <<i << " ";
        }
        cout << nl;
    }

    return 0;
}

// g++ -std=c++20 -O2 -Wall -fsanitize=address,undefined sol.cpp