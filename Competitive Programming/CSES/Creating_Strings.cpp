#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define nl "\n"

string s; string cur; int n;
vector<string> response; vector<bool> used;
void bt() {

    if (cur.size() == s.size()) {
        response.push_back(cur);
        return;
    }
    for (int i = 0; i < n; ++i) {
        if (used[i]) continue;
        if (i > 0 && s[i - 1] == s[i] && !used[i - 1]) continue;
        used[i] = true; cur.push_back(s[i]);
        bt();
        used[i] = false; cur.pop_back();
    }

}

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    cin >> s;
    sort(s.begin(), s.end());
    n = (int)s.size();
    used.resize(s.size(), false);
    bt();
    cout << (int) response.size() << nl;
    for (const string& l : response) cout << l << nl;

    return 0;
}

// g++ -std=c++20 -O2 -Wall -fsanitize=address,undefined sol.cpp