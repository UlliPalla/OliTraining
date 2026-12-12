#include <iostream>
#include <bits/stdc++.h>
#define ll long long
using namespace std;

const ll MOD =666013;

long long power(ll base, ll exp){
    ll res=1;
    base%=MOD; 
    
    while(exp>0) 
    {
        if(exp%2==1) 
        {
            res=(res*base)%MOD;
        }
        base=(base*base)%MOD;
        exp/=2;
    }
    return res;
}

long long solve(long long N, long long K) {
    
    if (N==1) 
    {
        return (K==0)?1:0;
    }
    ll p = power(N-1,K);
    ll t2;

    if (K%2==0) 
    {

        t2=(N-1)%MOD;
    } 
    else
    {

        t2=MOD-((N-1)%MOD);
    }
    
    ll num =(p+t2)%MOD;
    
    ll den= power(N,MOD-2);
    
    return (num*den)%MOD;
}

int main() {
    // Ottimizza l'I/O in C++
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long N, K;
    if (cin >> N >> K) {
        cout << solve(N, K) << "\n";
    }
    
    return 0;
}