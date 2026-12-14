# CHEAT - Rating 700

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-14T16:24:30.632Z  

```c_cpp
#include <bits/stdc++.h>

using namespace std;
long long fact(int n) {
    if (n == 0 || n == 1)
        return 1;
    return n * fact(n - 1);
}
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        cout << fact(n) << endl;
    }

}
```

---

[View on CodeChef](https://www.codechef.com/problems/CHEAT)