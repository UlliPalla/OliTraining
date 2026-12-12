#include <iostream>
#include <vector>
#include <bits/stdc++.h>
#define ll long long
using namespace std;

long long carica(int N, int K, vector<int> A) 
{
    ll sol_=0;
    //sol_+=(A[0]-1);
    ll tot_diff=0;
    ll p_=0;
    vector<ll> diff(N);
    diff[0]=A[0]-1;
    tot_diff+=A[0]-1;
    for(int i=0;i<N-1;i++)
    {
   
        diff[i+1]=A[i+1]-A[i]-1;
        tot_diff+=diff[i+1];
    }
    //diff.push_back(0);

    for(int i=0;i<=N;i++)
    {
        //cout<<diff[i]<<" ";


    }
    for(int i=0;i<N;i++)
    {
        if(2*A[i]<=diff[i]+K+1)
        {
            sol_+=A[i];
            diff[i+1]=A[i+1]-1;
        }
        else
        {
            sol_+=diff[i]+K+1;
        }



    }
    //cout<<sol_;
    return sol_;

}