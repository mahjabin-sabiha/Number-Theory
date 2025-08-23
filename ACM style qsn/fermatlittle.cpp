#include<bits/stdc++.h>
using namespace std;

bool isprime(int p){
    if(p<=1) return false;//0,1 isn't prime
    if(p<=3) return true; // 2,3 prime
    if (p % 2 == 0 || p % 3 == 0) return false; // check 2,3
    for(int i=5;i*i<=p;i+=6){
        if(p%i==0 || p% (i+2)==0){
            return false;
        }
    }
    return true;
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
    int a,p;
    cout<<"Enter a,p :";
    cin >>a>>p;
    if(!isprime(p)){
        cout<<"Fermat's little theorem is not satisfied";
        return 0;
    }
    else{
    int result=mod_pow(a,p-1,p);
    cout<<result<<endl;
    }

     ////// this can be used to check is fermat works or not in stead of checking prime
    /*
    if(result==1){
        cout<<"Fermat's little theorem is verified"<<endl;
    }
    else{
         cout<<"Fermat's little theorem is not verified"<<endl;
    }
         */
}