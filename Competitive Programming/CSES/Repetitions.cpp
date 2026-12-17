#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define nl "\n"

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    int count = 0;
    int best = 1;
    string s;
    char curr = ' ';
    cin >> s;


    for (int i = 0; i < (int)s.size(); ++i) {
        if (s[i] == curr) count++;
        else {
            best = max(best, count);
            curr = s[i];
            count = 1;
        }
    }
    cout << max(best, count) << nl;



    return 0;
}

// g++ -std=c++20 -O2 -Wall -fsanitize=address,undefined sol.cpp