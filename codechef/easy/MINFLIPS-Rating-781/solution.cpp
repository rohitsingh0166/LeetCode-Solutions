
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int ones = 0;

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;

            if (x == 1) {
                ones++;
            }
        }

        if (n % 2 != 0) {
            cout << -1 << endl;
        }
        else {
            cout << abs(ones - n / 2) << endl;
        }
    }

    return 0;
}
