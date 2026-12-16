# FLOW018 - Rating 700

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Small Factorial

Write a program to find the factorial value of any number entered by the user.

### Input Format

The first line contains an integer **T**, the total number of testcases. Then **T** lines follow, each line contains an integer **N**.

### Output Format

For each test case, display the factorial of the given number **N** in a new line.

### Constraints
- 1 **≤** **T** **≤** 1000
- 0 **≤** **N** **≤** 20
### Sample 1:
Input
Output
```
3 
3 
4
5

```
```
6
24
120

```

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-16T18:05:48.598Z  

```cpp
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

[View on CodeChef](https://www.codechef.com/problems/FLOW018)