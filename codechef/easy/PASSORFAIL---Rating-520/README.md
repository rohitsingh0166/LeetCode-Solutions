# PASSORFAIL - Rating 520

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-05T17:08:59.826Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int a, b, c;
        cin >> a >> b >> c;

        cout << a + b + c - max({a, b, c}) - min({a, b, c}) << endl;
    }

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/PASSORFAIL)