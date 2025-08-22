/**************************************************************************************************
Problem : Large Exponentiation with Composite Modulus

Given integers a, k, and n where gcd(a,n) = 1, find a^k mod n using Euler's theorem.
Input:

First line contains T (number of test cases, 1 ≤ T ≤ 100)
Each test case contains three integers a, k, n (1 ≤ a < n, 1 ≤ k ≤ 10^18, 2 ≤ n ≤ 10^6, gcd(a,n) = 1)

Output:
For each test case, output a^k mod n.
Sample Input:
2
7 402 1000
3 1000000 100
Sample Output:
249
1

**************************************************************************************************/

#include<iostream>
#include<vector>
using namespace std;
long long euler(long long n){
   long long result=n; //initialize result as n
    for(int i=2;i*i<=n;i++){
        if(n%i==0){  //if it is a divisor of n
            while(n%i==0){
                n/=i;//remove all occurences of i  from n 
            }
            result-=result/i;// Apply the formula φ(n) = n * (1 - 1/p)
        }
        
    }
    if(n>1){  // If n is still greater than 1, it is prime
         result-=result/n;//apply the formula for last prime factor
    }
    return result;
}
long long mod_pow(long long a,long long b,long long mod){
    long long result=1;
    a%=mod; // Take mod at the beginning
    while(b > 0){
        if(b & 1){ // If exp is odd
            result=(result * a) % mod;
        }
        a=(a*a) % mod; // Square the base
        b >>=1; //divided power by 2

    }
    return result;
}
int main(){
    vector<long long>ans;
    int t;
    long long a;
    long long k;
    long long n;
    cin>>t;
   
    while(t--){
     cin >>a >> k>> n;  
    long long phi_n=euler(n);
    long long reduced_k=k % phi_n;
    if (reduced_k == 0) reduced_k = phi_n; 
    long long mod=mod_pow(a,reduced_k,n); 
     ans.push_back(mod);
    }
    for(long long f:ans){
        cout<<f<<endl;
    }
    return 0;
}