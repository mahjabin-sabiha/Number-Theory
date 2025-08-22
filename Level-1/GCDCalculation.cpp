#include<iostream>
using namespace std;

//GCD calculation using recursive way
long long gcd_rec(long long a,long long b){
    a=llabs(a);
    b=llabs(b);
    if(b==0){
        return a;
    }
    return gcd_rec(b,a%b);
}

//lcm calculation by using gcd
long long lcm_cal(long long a,long long b){
    if(a==0 || b==0) {
        return 0;
    }
   long long g=gcd_rec(a,b);
    long long t= (a/g)*b;
    return t;

}
int main(){
    long long a=4;
    long long b=6;
   // cout<<"Enter the numbers of calculationg the gcd: ";
    
    cout<<"GCD is: "<<gcd_rec(a,b)<<endl;
    cout<<"LCM is: "<<lcm_cal(a,b)<<endl;
     
}