#include <bits/stdc++.h>
#define ll long long
using namespace std;


ll fast_exp(ll b,ll e,ll MOD)
{ 
    ll sol_=1;
    while(e>0)
    {
        if(e%2==1)
        {
            sol_*=b;
            sol_%=MOD;
        }
        b*=b;
        b%=MOD;
        e/=2;
    }
    return sol_;
    
}

void decifra(int N, int d, int L, int messaggio[], char plaintext[])
{
    for(int i=0;i<L;i++)
    {
        plaintext[i]=(char)(fast_exp(messaggio[i],d,N));
    }
}