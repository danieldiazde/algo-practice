// Codeforces 282A Bit++ · 2026-04-06 · result: ?
// Idea: Middle character tells increment or decrement; apply to x
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, x = 0;
    cin >> n;
    while (n--) {
        string s;
        cin >> s;
        if (s[1] == '+') x++;
        else              x--;
    }
    cout << x << "\n";
    return 0;
}
