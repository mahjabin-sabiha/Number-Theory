/*Level 2 – Modular Inverse & Exponentiation

1.Modular Exponentiation
Implement fast modular exponentiation to compute:
 a^b mod m;
 in o(logb) time



2.Fermat's Little Theorem Application
Write a program to find the modular inverse of a number 

a modulo prime  p;



3.Extended Euclidean Algorithm
Find x,y:
x,y such that:ax+by=gcd(a,b)


Use it to compute modular inverses for non-prime moduli.
*/

//solution code

#include <iostream>
#include<algorithm>
#include<math.h>
using namespace std;

//calculate a^b mod m(mod)
long long mul_exponent(long long a,long long b,long long mod){
  a%=mod;  
  long long re=1;
  while(b > 0){
    if(b & 1){
        re=(re*a) % mod;
    }
    a=(a*a) %mod;
    b>>=1;
  }
  return re;

}
//calculate the moduler inverse using the fermat's little theorem
long long modinverse(long long a,long long p){
    return mul_exponent(a,p-2,p);
}


//alternative way to calculate the modular inverse:Extended eucledian method
long long extendedGCD(long long a,long long b,long long &x,long long &y){
  if(b==0){
    x=1;
    y=0;
    return a;
  }
  long long x1;
  long long y1;
  long long gcd=extendedGCD(b,a%b,x1,y1);
  x=y1;
  y=x1-(a/b)*y1;
  return gcd;
}
long long modinverseEEA(long long a,long long mod){
  long long x;
  long long y;
  long long gcd=extendedGCD(a,mod,x,y);
  if(gcd!=1) return -1; // moduler inverse doesn't exist
  return(x % mod + mod) % mod;
}
int main()
{
    //Q1
    cout<<"2^10 mod 1000: "<<mul_exponent(2,10,1000)<<"\n";
    

    //Q2
    cout<<"Inverse of 3 mod 7(fermat) : "<<modinverse(3,7)<<"\n";


    //Q3
    cout<<"Inverse of 10 mod 17(EEA) : "<<modinverseEEA(10,17)<<"\n";
    return 0;
}