/*
https://www.spoj.com/problems/FLT/

#fermate

Given a series defined by:

F(n) = (F(n - 1) + F(n - 1) + F(n - 1) ... + pth time) % 1000000007 (109+7).

where p is any prime number between (1-100). Now you are provided n and nth term of the sequence. Find the first term of the given series.

Input
Input contains only three integers n, nth term and p separated by spaces.

Here n will be between 1 to 1000000000 inclusive.

and each term ranges between 0 to 1000000006 inclusive.

Output
Output a single integer that is first term of the sequence.

Example
Input:
5 32 2

Output:
2
*/

#include <bits/stdc++.h>
using namespace std;

const long long MOD = 1000000007; // 10^9 + 7

// Fast modular exponentiation: (base^exp) % MOD
// Time complexity: O(log exp)
long long modPow(long long base, long long exp, long long mod)
{
    long long result = 1;
    base %= mod;

    while (exp > 0)
    {
        if (exp & 1)
        { // If exp is odd
            result = (result * base) % mod;
        }
        base = (base * base) % mod;
        exp >>= 1; // Divide exp by 2
    }

    return result;
}

// Calculate modular inverse using Fermat's Little Theorem
// For prime modulus MOD: a^(-1) ≡ a^(MOD-2) (mod MOD)
long long modInverse(long long a, long long mod)
{
    return modPow(a, mod - 2, mod);
}

// Alternative method: Extended Euclidean Algorithm for modular inverse
long long extendedGCD(long long a, long long b, long long &x, long long &y)
{
    if (b == 0)
    {
        x = 1;
        y = 0;
        return a;
    }

    long long x1, y1;
    long long gcd = extendedGCD(b, a % b, x1, y1);

    x = y1;
    y = x1 - (a / b) * y1;

    return gcd;
}

long long modInverseExtended(long long a, long long mod)
{
    long long x, y;
    long long gcd = extendedGCD(a, mod, x, y);

    if (gcd != 1)
    {
        return -1; // Modular inverse doesn't exist
    }

    return (x % mod + mod) % mod;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long n, fn, p;
    cin >> n >> fn >> p;

    // Analysis of the sequence:
    // F(1) = F(1)
    // F(2) = p * F(1) % MOD
    // F(3) = p * F(2) % MOD = p * (p * F(1)) % MOD = p^2 * F(1) % MOD
    // F(4) = p * F(3) % MOD = p^3 * F(1) % MOD
    // ...
    // F(n) = p^(n-1) * F(1) % MOD

    // Given F(n), we need to find F(1):
    // F(1) = F(n) * (p^(n-1))^(-1) % MOD
    // F(1) = F(n) * p^(-(n-1)) % MOD

    if (n == 1)
    {
        // Base case: F(1) = fn
        cout << fn << endl;
        return 0;
    }

    // Calculate p^(n-1) % MOD
    long long power = modPow(p, n - 1, MOD);

    // Calculate modular inverse of p^(n-1)
    long long inverse = modInverse(power, MOD);

    // Calculate F(1) = F(n) * inverse % MOD
    long long f1 = (fn * inverse) % MOD;

    cout << f1 << endl;

    return 0;
}

/*
Mathematical Explanation:

1. Sequence Analysis:
   F(n) = p * F(n-1) % MOD
   This gives us: F(n) = p^(n-1) * F(1) % MOD

2. Problem: Given F(n), find F(1)
   F(1) = F(n) * (p^(n-1))^(-1) % MOD

3. Fermat's Little Theorem:
   For prime modulus MOD and gcd(a, MOD) = 1:
   a^(MOD-1) ≡ 1 (mod MOD)
   Therefore: a^(-1) ≡ a^(MOD-2) (mod MOD)

4. Algorithm Steps:
   - Calculate p^(n-1) % MOD using fast exponentiation
   - Find modular inverse using Fermat's Little Theorem
   - Multiply F(n) with the inverse to get F(1)

5. Time Complexity: O(log n) for modular exponentiation
   Space Complexity: O(1)

Example trace for input "5 32 2":
- n=5, F(5)=32, p=2
- F(5) = 2^4 * F(1) % MOD = 16 * F(1) % MOD = 32
- F(1) = 32 * 16^(-1) % MOD
- 16^(-1) ≡ 16^(MOD-2) % MOD
- F(1) = 32 * modInverse(16) % MOD = 2

Verification:
F(1) = 2
F(2) = 2 * 2 = 4
F(3) = 2 * 4 = 8
F(4) = 2 * 8 = 16
F(5) = 2 * 16 = 32 ✓

*/