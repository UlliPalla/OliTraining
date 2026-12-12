#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MAX_N=4*1e6+67;

void evadi(int Q, vector<int>& N)
{
    vector<ll> sol(MAX_N,0);
    vector<ll> phi(MAX_N);
    for(ll i=1;i<MAX_N;i++)
    {
        phi[i]=i;
    }
    for(ll i=2;i<MAX_N;i++)
    {
        if(phi[i]==i)
        {
            for(ll j=i;j<MAX_N;j+=i)
            {
                phi[j]-=phi[j]/i;
            }
        }
    }
    for(ll i=3;i<MAX_N;i++)
    {
        for(ll j=i;j<MAX_N;j+=i)
        {
            sol[j]+=phi[i-1];
        }
    }
    for(int i=0;i<Q;i++)
    {
        N[i]=sol[N[i]];
    }
}