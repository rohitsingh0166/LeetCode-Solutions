
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, a, b;
        cin >> n >> a >> b;

        int rounds = 0;

        while (n > 1) {
            n /= 2;
            rounds++;
        }

        int ans = rounds * a + (rounds - 1) * b;

        cout << ans << endl;
    }

    return 0;
}
