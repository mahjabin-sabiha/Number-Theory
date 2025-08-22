/*
Level-1:BAsics
1.GCD & LCM Implementation
Write a program to compute the GCD and LCM of two integers using:

Euclidean algorithm

Recursive method

2.prime check
Write a program to check if a given number is prime.
Extend it to print all primes in a range [a, b] using:

Simple method

Sieve of Eratosthenes

3.Modular Arithmetic Basics
Implement a function to compute:

(a*b) mod m;

without overflow (using modular multiplication).
*/


#include<iostream>
using namespace std;
long long mod_mul(long long a,long long b,long long mod){
    a%=mod;
    b%=mod;
    long long res=0;
    while(b>0){
        if(b & 1){
            res=(res+a)% mod;
        }
        a=(a+a) % mod;
        b >>=1;
    }
    return res;

}
int main(){

    //Q3
    cout<<"Modular arithmetic (a*b) mod m"<<mod_mul(12,19,5);
}