#include <bits/stdc++.h>

using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int h, x, y;
        cin >> h >> x >> y;
        int ans = 1 + (h - y + x - 1) / x;

        cout << ans << endl;
    }
    return 0;
}