//Twolinearcong.cpp
#include<bits/stdc++.h>
using namespace std;
int gcd(int a,int b){
 if(b==0){
    return a;
 }
 return gcd(b,a%b);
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
int modinverfermat(int a,int b){
    return mod_pow(a,b-2,b);
}
int main(){
    int a1,m1,a2,m2;
    cin >>a1>>m1>>a2>>m2;
    if(gcd(m1,m2)==1) {
        int M=m1*m2;
        int M1=(M/m1);
        int M2=(M/m2);
        int y1=modinverfermat(M1,m1);
        int y2=modinverfermat(M2,m2);
        int x=(a1 * M1 * y1 + a2 * M2 * y2) % M;
        if (x <1){
            cout<<"No solution of non-negative";
        }
        else{
            cout<<"solution X: "<<x;
        }

    }
}
  
