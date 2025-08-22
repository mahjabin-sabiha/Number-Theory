#include<iostream>
using namespace std;
long long mod_mul(long long a,long long b,long long mod){
    a%=mod;
    b%=mod;
    long long res=0;
    while(b>0){
        if(b & 1){
            res=(res+a)  % mod;
        }
         a=(a+a) % mod;
    b >>= 1;
    }
   
  return res;
}
int main(){
    cout<<mod_mul(10,11,5);

}