// Codeforces 50A Domino piling · 2026-04-06 · result: ?
// Idea: Every domino covers two cells, so answer is m*n/2
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int m, n;
    cin >> m >> n;
    cout << (m * n) / 2 << "\n";
    return 0;
}
