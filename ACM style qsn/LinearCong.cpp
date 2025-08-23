#include <bits/stdc++.h>
using namespace std;

// Extended Euclidean Algorithm
long long extendedGCD(long long a, long long b, long long &x, long long &y) {
    if (b == 0) {
        x = 1; y = 0;
        return a;
    }
    long long x1, y1;
    long long g = extendedGCD(b, a % b, x1, y1);
    x = y1;
    y = x1 - (a / b) * y1;
    return g;
}

// Modular inverse of a modulo m
long long modInverse(long long a, long long m) {
    long long x, y;
    long long g = extendedGCD(a, m, x, y);
    if (g != 1) return -1; // inverse doesn’t exist
    return (x % m + m) % m;
}

// Solve ax ≡ b (mod m)
vector<long long> solveCongruence(long long a, long long b, long long m) {
    long long x, y;
    long long g = extendedGCD(a, m, x, y);

    vector<long long> solutions;
    if (b % g != 0) {
        return solutions; // no solution
    }

    // Reduce the equation
    a /= g;
    b /= g;
    m /= g;

    long long inv = modInverse(a, m);
    long long x0 = (inv * b) % m;

    // Generate all g solutions
    for (int k = 0; k < g; k++) {
        solutions.push_back((x0 + k * m) % (m * g));
    }

    return solutions;
}

int main() {
    long long a, b, m;
    cout << "Solve equation ax ≡ b (mod m)\n";
    cout << "Enter a, b, m: ";
    cin >> a >> b >> m;

    vector<long long> sol = solveCongruence(a, b, m);

    if (sol.empty()) {
        cout << "No solution exists\n";
    } else {
        cout << "Solutions:\n";
        for (long long x : sol) cout << x << " ";
        cout << "\n";
    }
}
