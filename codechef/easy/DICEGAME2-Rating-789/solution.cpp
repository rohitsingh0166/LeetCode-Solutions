#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int a, b, c, x, y, z;
        cin >> a >> b >> c >> x >> y >> z;

        int d = a + b + c - min({a, b, c});
        int e = x + y + z - min({x, y, z});

        if (d > e) {
            cout << "Alice" << endl;
        }
        else if (e > d) {
            cout << "Bob" << endl;
        }
        else {
            cout << "Tie" << endl;
        }
    }

    return 0;
}