#include <bits/stdc++.h>

using namespace std;

int main() {
    int x, y;
    cin >> x >> y;
    int a = x - x / 10 - y;
    int b = (x - y) - (x - y) / 10;
    cout << min(a, b);
    return 0;

}