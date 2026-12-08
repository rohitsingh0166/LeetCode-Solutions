# CYCLICQD - Rating 730

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-08T13:49:01.395Z  

```c_cpp
#include <iostream>

using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N, X, P;
        cin >> N >> X >> P;

        int score = 4 * X - N;

        if (score >= P)
            cout << "PASS" << endl;
        else
            cout << "FAIL" << endl;
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CYCLICQD)