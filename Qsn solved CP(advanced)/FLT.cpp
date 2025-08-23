#include<iostream>
using namespace std;
const long long mod=1000000007;
 long long modpow(long long a,long long b,long long mod){
    long long result=1;
    a%=mod;
    while(b>0){
        if(b & 1){
            result=(result*a) % mod;
        }
        a=(a*a) % mod;
        b>>=1;
    }
    return result;
        
    }
    long long modinverse(long long a,long long mod ){
        return modpow(a,mod-2,mod);
    }
int main(){

    
    int n,fn,p;
    cout<<"Enter: ";
    cin>>n>>fn>>p;
    if(n==1){
        cout<<fn<<endl;
        return 0;
    }
    long long power=modpow(p,n-1,mod);
    long long inverse=modinverse(power,mod);
    long long f=(fn*inverse) % mod;
    cout<<f<<endl;
    return 0;

}
