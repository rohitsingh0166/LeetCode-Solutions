# POLYBAGS - Rating 735

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-08T13:54:07.558Z  

```c_cpp
#include <bits/stdc++.h>

using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int a, b, c, d;
        cin >> a >> b >> c >> d;
        if (a + c == 180 || b + d == 180) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }

    }
}
```

---

[View on CodeChef](https://www.codechef.com/problems/POLYBAGS)