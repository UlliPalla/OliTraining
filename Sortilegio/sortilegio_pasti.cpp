#include <iostream>
#include <vector>
#include <bits/stdc++.h>
#define ll long long
using namespace std;

int dividi(int N, vector<int> V) 
{
    ll MAXV=accumulate(V.begin(),V.end(),0);
    vector<bool> DP(MAXV+1);
    vector<ll> sums;

    DP[0]=true;
    for( auto v:V)
    {
        for(int i=MAXV;i>=0;i--)
        {
            if(DP[i])
            {
                DP[i+v]=true;
            }
        }
    }

    ll min_=LONG_LONG_MAX;
    for(int i=0;i<=MAXV;i++)
    {
        if (DP[i] and (abs(MAXV-2*i))<min_)
        {
            min_=abs(MAXV-2*i);
            
        }
    }




    return min_;
}