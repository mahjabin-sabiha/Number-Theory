//primefactor.cpp
#include<bits/stdc++.h>
using namespace std;
void primefact(int n,vector<int> &ans){
    
    for(int i=2;i*i<=n;i++){
        while(n%i==0){
            ans.push_back(i);
            n/=i;
        }
    }
    if(n > 1) ans.push_back(n);
}
int main()
{
  vector<int>ans;  
  int n;
  cin >>n;
  primefact(n,ans);
  for(int i=0;i<ans.size();i++){
    cout<<ans[i]<<" ";
  }
  
}