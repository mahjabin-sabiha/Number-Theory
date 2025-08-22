/****************************************************************************************************************

## Problem : Modular Inverse

Find the modular inverse of a number a modulo prime p. The modular inverse of a modulo p is a number x such that (a * x) ≡ 1 (mod p).

**Input:**
- First line contains T (number of test cases, 1 ≤ T ≤ 1000)
- Each test case contains two integers a and p (1 ≤ a < p, 2 ≤ p ≤ 10^9, p is prime)

**Output:**
For each test case, output the modular inverse of a modulo p.

**Sample Input:**
```
3
3 7
2 11
4 13
```

**Sample Output:**
```
5
6
10
```
*****************************************************************************************************************/





#include<iostream>
#include<vector>
using namespace std;
const long long mod=1000000007;
long long modpow(long long a,long long b,long long mod){
 long long result=1;
  a%=mod;
 while(b > 0){
    if(b & 1){
      result=(result*a)% mod;
    }
     a=(a*a) % mod;
     b>>=1;
 }
 return result;

}
//using fermat's little theorem a^(p-1) ≡ 1(mod p)
//thus a^(p-2) ≡ a^(-1) (mod p)
long long modinverse(long long a,long long p){
    return modpow(a,p-2,p);
}
int main(){
    vector<long long>ans;
    
    int T;
    long long a;
    long long p;
    cin>>T;
    while(T--){
        cin>>a>>p;
        ans.push_back(modinverse(a,p));
    }
    cout<<endl;
    for(long long p:ans){
        cout<<p<<endl;
    }
}