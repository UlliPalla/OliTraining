#include <cassert>
#include <iostream>
#include <utility>
#include <vector>
#include <bits/stdc++.h>
#define ll long long
using namespace std;

vector<long long> calcola(int T, int M, vector<long long> S, vector<long long> P)
{
    vector<ll> TOT(T);
    vector<ll> X(T);
    vector<ll> sol(M,0);
    TOT[0]=0;
    X[0]=S[0];
    
    for(int i=1;i<T;i++)
    {
        TOT[i]=TOT[i-1]+S[i]*i;
        X[i]=X[i-1]+S[i];
    }
    for(int i=0;i<M;i++){
        ll l=0;
        ll r=T-1;
        ll i_max;
        while(l<=r)
        {
            ll m=(l+r)/2;
            if(TOT[m]>P[i])
            {
                r=m-1;
            }
            else
            {
                i_max=m;
                l=m+1;
            }
        }
        if(i_max==T-1)
        {
            sol[i]=X[i_max];
        }
        else
        {
        sol[i]=X[i_max]+(P[i]-TOT[i_max])/(i_max+1);
        }//8 23 4 26 20
    }
    return sol;
}