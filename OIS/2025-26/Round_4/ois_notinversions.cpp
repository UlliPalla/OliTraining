// NOTE: it is recommended to use this even if you don't understand the following code.

#include <fstream>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

long long MOD=1000000007;

long long powmod(long long b,long long exp,long long mod) {
    long long res=1;
    b%=mod;
    while (exp>0) {
        if(exp%2==1){
            res=(res*b)%mod;
        }
         b=(b*b)%mod;
        exp/=2;
    }
    return res;
}

int main() {
    // uncomment the two following lines if you want to read/write from files
    ifstream cin("input.txt");
    ofstream cout("output.txt");
    
    int N;
    cin >> N;
    long long S = 0;
    vector<long long>f(2*N+1);
    f[0]=1;
    for(int j=1;j<=2*N;j++)f[j]=(f[j-1]*j)%MOD;
    long long d=(f[N+1]*f[N])%MOD;
    long long c=(f[2*N]*powmod(d,MOD-2,MOD))%MOD;
    S=(f[N]-c+MOD)%MOD;
    
    // INSERT YOUR CODE HERE


    cout << S << endl;

    return 0;
}