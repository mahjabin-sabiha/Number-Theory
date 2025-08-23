//ModularMultiplicativeinverse.cpp
#include<bits/stdc++.h>
using namespace std;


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
int fermat(int a,int m){
    return mod_pow(a,m-2,m);
}

int main(){
    int a,m;
    cout<<"Enter a,m :";
    cin >>a>>m;
   
    
    int mmi=fermat(a,m);
    cout<<mmi<<endl;
    


}