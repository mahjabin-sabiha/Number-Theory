/*
    * LeetCode Problem: Super Pow
    * Problem Link: https://leetcode.com/problems/super-pow/

Your task is to calculate a^b mod 1337 where a is a positive integer
and b is an extremely large positive integer given in the form of an array.

Example 1:
Input: a = 2, b = [3]
Output: 8

Example 2:
Input: a = 2, b = [1,0]
Output: 1024

Example 3:
Input: a = 1, b = [4,3,3,8,5,2]
Output: 1


Constraints:
1 <= a <= 231 - 1
1 <= b.length <= 2000
0 <= b[i] <= 9
b does not contain leading zeros.

*/


#include<iostream>
#include<vector>
using namespace std;

const int MOD = 1337;

int modpow(int a, int exp) {
    int result = 1;
    a %= MOD;
    while (exp > 0) {
        if (exp & 1) {
            result = (result * a) % MOD;
        }
        a = (a * a) % MOD;
        exp >>= 1;
    }
    return result;
}

int superpow(int a, vector<int>& b) {
    if (b.empty()) return 1;  //  base case

    int lastdigit = b.back();
    b.pop_back();

    int part1 = modpow(a, lastdigit);
    int part2 = modpow(superpow(a, b), 10);

    return (part1 * part2) % MOD;
}

int main() {
    int a;
    cin >> a;

    vector<int> b;
    cout << "Enter the length of array b:" << endl;
    int len;
    cin >> len;

    cout << "Enter digits of b one by one:" << endl;
    for (int i = 0; i < len; i++) {
        int digit;
        cin >> digit;
        b.push_back(digit);
    }

    cout << "Result: " << superpow(a, b) << endl;
    return 0;
}
