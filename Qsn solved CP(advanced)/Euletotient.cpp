/*
https://www.spoj.com/problems/ETF/

In number theory, the totient φ of a positive integer n is defined to be
the number of positive integers less than or equal to n that are coprime to n.

Given an integer n (1 ≤ n ≤ 106). Compute the value of the totient φ.

Input
First line contains an integer T, the number of test cases. (T ≤ 20000)

T following lines, each contains an integer n.

Output
T lines, one for the result of each test case.

Example
Input:
5
1
2
3
4
5

Output:
1
1
2
2
4

*/





//this approach is quite hard but fast and large memory

/*#include <iostream>
#include <vector>
using namespace std;

const int MAXN = 1e6 + 1;
vector<int> phi(MAXN);

// Precompute φ(n) for all n from 1 to MAXN
void computeTotients() {
    for (int i = 0; i < MAXN; ++i)
        phi[i] = i;

    for (int i = 2; i < MAXN; ++i) {
        if (phi[i] == i) { // i is a prime
            for (int j = i; j < MAXN; j += i) {
                phi[j] -= phi[j] / i;
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    computeTotients();  // Call the precomputation function

    int T, n;
    cin >> T;
    while (T--) {
        cin >> n;
        cout << phi[n] << '\n';
    }

    return 0;
}

*/

//usning a simple approcah less memory ,understandable but slow for large values
/*#include <iostream>
using namespace std;
int phi(int n){
int result=n;
 for(int i=2;i*i<=n;i++)
 if(n%i==0){
   while(n%i==0){
    n/=i;
}
    result-=result/i;
   }
 
if(n>1)  {
result-=result/n;
}
return result;
}
int main(){
int t,n;
cout<<"Enter the test case:";
cin>>t;
cout<<"Enter n:";
while(t--){
    cin>>n;
    cout<<"Result:"<<phi(n)<<endl;
}
return 0;
}
*/

//this approach is just input,output format as qsn,same as the previous
#include <iostream>
#include<vector>
using namespace std;
int phi(int n){
int result=n;
 for(int i=2;i*i<=n;i++)
 if(n%i==0){
   while(n%i==0){
    n/=i;
}
    result-=result/i;
   }
 
if(n>1)  {
result-=result/n;
}
return result;
}
int main(){
    vector<int>input,result;
int t,n;
cout<<"Enter the test case:";
cin>>t;
cout<<"Enter n:";
for(int i=0;i<t;i++){
    cin>>n;
    input.push_back(n);
}
for(int i=0;i<t;i++){
    result.push_back(phi(input[i]));
}
cout<<"Output:";
for(int re:result){
    cout<<re<<endl;
}


return 0;
}
