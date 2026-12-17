#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define nl "\n"

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    string s;
    cin >> s;

    vector<int> freq(26, 0);
    int n = (int)s.size();

    for (char c : s) {
        freq[c - 'A']++; 
    }

    int odds = 0, odd = -1;
    for (int i = 0; i < 26; ++i) if (freq[i] % 2 != 0) {
        odds++; odd = i;
    }

    if (odds > 1){ cout << "NO SOLUTION" << nl; return 0;}

    string ans(n, ' ');
    int place = 0;

    for (int i = 0; i < 26; ++i) {
        if (freq[i]) {
            for (int k = 0; k < freq[i] / 2; ++k) {
                ans[place] = 'A' + i;
                ans[n - 1 - place] = 'A' + i;
                place++;
            }
            if (i == odd) ans[n / 2] = static_cast<char>('A' + i);
        }
    }
    
    cout << ans << nl;


    return 0;
}

// g++ -std=c++20 -O2 -Wall -fsanitize=address,undefined sol.cpp