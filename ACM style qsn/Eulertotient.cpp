#include<bits/stdc++.h>
using namespace std;
int gcd(int a,int n){
    if(n==0) return a;
    return gcd(n,a%n);
}
int phical(int n){
    int result=n;
    for(int i=2;i*i<=n;i++){
        if(n%i==0){
            while(n%i==0){
                n/=i;
            }
            result-=result/i;
        }
    }
    if(n>1){
        result-=result/n;
    }
    return result;
}
int mod_pow(int a,int b,int m){
  int result=1;
  a %=m;
  while(b > 0){
   if (b & 1){
    result=(result*a) % m;
   }
   a=(a*a)% m;
   b>>=1;
  }
  return result;
}

int main(){
    int a,n;
    cout<<"Enter a,n :";
    cin >>a>>n;
    if(gcd(a,n)!=1)
    {
       cout<<"Euler's totient theorem is not verified"<<endl;
    } 
    else{
    int phi=phical(n);
    int Euleranswer=mod_pow(a,phi,n);
    cout<<Euleranswer<<endl;
    }
    
}