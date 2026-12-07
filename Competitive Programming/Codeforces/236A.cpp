// Codeforces 236A Boy or Girl · 2026-04-06 · result: ?
// Idea: Gender decided by parity of distinct characters in username
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s;
    cin >> s;
    set<char> unique_chars(s.begin(), s.end());
    cout << (unique_chars.size() % 2 == 0 ? "CHAT WITH HER!" : "IGNORE HIM!") << "\n";
    return 0;
}
