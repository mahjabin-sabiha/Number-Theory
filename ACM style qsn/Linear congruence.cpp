#include<bits/stdc++.h>
using namespace std;
int extendedgcd(int a,int b,int &x,int &y){
    if(b==0){
        x=1;
        y=0;
        return a;
    }
    int x1,y1;
    x1=y1;
    y1=(x1)-(a/b)*(y1);
    return g;
}
void solve_congruent(int a,int b,int m){
    int x,y;
    int g=extendedgcd(a,m,x,y);
    if(b % g!=0){
        cout<<"No solutions"<<endl;
    }
    a/=g;
    b/=g;
    m/=g;
    int inv=(x % m + m) % m;
    int x=(b* inv) % m;
    cout<<"solution is :"<<x0<<endl;

}
int main(){
    int a,b,m;
    cout<<"Enter a,b,m :";
    cin >> a >> b>>m;
    solve_congruent(a,b,m);
    return 0;
}