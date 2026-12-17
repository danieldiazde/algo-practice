#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define nl "\n"

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int x, y;
        cin >> x >> y;

        ll outer_layer = max(x,y);

        ll biggest = outer_layer * outer_layer;
    
        ll answer = biggest - outer_layer  + 1;

        if (x != y) {
            if (x > y) {
                //Diagonal to left
                int distance = outer_layer - y;
                
                if (outer_layer % 2 == 0) answer += distance;
                else answer -= distance;

            }
            else {
                //Diagonal to up
                int distance = outer_layer - x;

                if (outer_layer % 2 == 0) answer -= distance;
                else answer += distance;
            }
        }
        cout << answer << nl;
    
    }

    return 0;
}

// g++ -std=c++20 -O2 -Wall -fsanitize=address,undefined sol.cpp