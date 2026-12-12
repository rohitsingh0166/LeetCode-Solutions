# CHEFRACES - Rating 739

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-12T15:16:16.765Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int a, b, x, y;
        cin >> a >> b >> x >> y;

        if (a * y < b * x) {
            cout << "Chef" << endl;
        }
        else if (a * y > b * x) {
            cout << "Chefina" << endl;
        }
        else {
            cout << "Both" << endl;
        }
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CHEFRACES)