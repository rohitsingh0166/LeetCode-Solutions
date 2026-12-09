# Pow(x, n)

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Implement pow(x, n), which calculates `x` raised to the power `n` (i.e., `xn`).

 

Original
C++
 **Example 1:** 

```
Input: x = 2.00000, n = 10
Output: 1024.00000

```

 **Example 2:** 

```
Input: x = 2.10000, n = 3
Output: 9.26100

```

 **Example 3:** 

```
Input: x = 2.00000, n = -2
Output: 0.25000
Explanation: 2-2 = 1/22 = 1/4 = 0.25

```

 

 **Constraints:** 

- -100.0 < x < 100.0
- -231 <= n <= 231-1
- n is an integer.
- Either x is not zero or n > 0.
- -104 <= xn <= 104

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 8.6 MB (beats 52.72%)  
**Submitted:** 2026-12-09T13:05:31.671Z  

```cpp

class Solution {
public:
    double myPow(double x, int n) {
        long long power = n;
        long double ans = 1.0;
        long double base = x;

        if (power < 0) {
            base = 1.0 / base;
            power = -power;
        }

        while (power > 0) {
            if (power % 2 == 1) {
                ans = ans * base;
            }

            base = base * base;
            power = power / 2;
        }

        return (double)ans;
    }
};

```

---

[View on LeetCode](https://leetcode.com/problems/powx-n/)