#include<bits/stdc++.h>
using namespace std;
int gcd(int a,int b){
    if(b==0){
        return a;
    }
    return gcd(b,a%b);
}
int main(){
    int n,sum=0;
    cin >>n;
    for(int i=1;i<=n;i++){
        sum+=gcd(n,i);
    }
  cout<<sum;
}
