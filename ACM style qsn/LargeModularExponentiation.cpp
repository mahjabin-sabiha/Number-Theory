#include<bits/stdc++.h>
using namespace std;
long long mod_pow(long long a,long long b,long long mod){
    long long result=1;
    a%=mod;
    while(b>0){
        if(b & 1){
            result=(result*a) % mod;
        }
        a=(a*a) % mod;
        b >>=1;

    }
    return result;
}
int main(){
    long long a,b,m;
    cin >> a >> b>> m;
    cout<<mod_pow(a,b,m);
}