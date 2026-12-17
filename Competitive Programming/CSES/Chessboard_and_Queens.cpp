#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define nl "\n"

bool col[8], d1[15], d2[15];
vector<string> board(8); ll ans = 0;

void bt(int row) {
    if (row == 8) { ans++; return; }
    for (int c = 0; c < 8; ++c) {
        if (board[row][c] == '*') continue;
        if (col[c] || d1[row - c + 7] || d2[row + c]) continue;
        col[c] = true; d1[row - c + 7] = true; d2[row + c] = true;
        bt(row + 1);
        col[c] = false; d1[row - c + 7] = false; d2[row + c] = false;
    }
}

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    for (string& t: board) cin >> t;

    bt(0); 

    cout << ans << nl;

    return 0;
}

// g++ -std=c++20 -O2 -Wall -fsanitize=address,undefined sol.cpp