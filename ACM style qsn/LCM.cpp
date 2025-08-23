#include<bits/stdc++.h>
using namespace std;
int gcd(int a,int b){
 if(b==0){
    return a;
 }
 return gcd(b,a%b);
}
int lcm(int a,int b){
    int g= gcd(48,18);
    return (a/g)*b;
}
    

int main(){
  
   cout<<gcd(48,18)<<endl;
  
   cout<<lcm(48,18);
}