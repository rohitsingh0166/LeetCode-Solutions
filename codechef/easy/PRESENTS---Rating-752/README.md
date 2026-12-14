# PRESENTS - Rating 752

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-14T16:13:32.624Z  

```c_cpp

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int x, y, r;
        cin >> x >> y >> r;

        int total = x + r / 30;

        int ans = (total + y - 1) / y;

        cout << ans << endl;
    }

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/PRESENTS)