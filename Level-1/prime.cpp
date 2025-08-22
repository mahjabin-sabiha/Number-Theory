#include<iostream>
#include<vector>
using namespace std;
bool isprime(long long n){
    if(n<2) return false;
    if(n%2==0) return n==2;
    if(n%3==0) return n==3;
    for(long long i=5;i*i<=n;i+=6){
        if(n%i==0 || n%(i+2)==0) return false;
    }
    return true;
}
vector<long long>primes_in_ranges(long long a,long long b){
    vector<long long>ans;
for(long long x=max(2LL,a);x<=b;++x){
    
    if(isprime(x)) ans.push_back(x);
}
return ans;
}
int main(){
int A = 10, B = 40;
auto v1 = primes_in_ranges(A, B);
cout << "Simple primes ["<<A<<","<<B<<"]: ";
for (auto x: v1) cout << x << " "; cout << "\n";
}