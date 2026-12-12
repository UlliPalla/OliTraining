#include <iostream>
#include <vector>
#include <cassert>
#define ll long long
#include <bits/stdc++.h>

using namespace std;

int sbugiarda(int N, vector<int> H)
{
    ll best=0;

    vector<ll> DX(N,N);
    vector<ll> SX(N,-1);

    stack<ll> st;

    for(int i=0;i<N;i++)
    {
        while(!st.empty() and H[st.top()]<H[i])
        {
            st.pop();
        }
        if(!st.empty())
        {
            SX[i]=st.top();
        }
        st.push(i);
    }
    while(!st.empty())
    {
        st.pop();
    }

    for(int i=N-1;i>=0;i--)
    {
        while(!st.empty() and H[st.top()]<H[i])
        {
            st.pop();
        }
        if(!st.empty())
        {
            DX[i]=st.top();
        }
        st.push(i);
    }

    vector<ll> DPDX(N,1);
    vector<ll> DPSX(N,1);

    for(int i=0;i<N;i++)
    {
        if(DX[i]<N)
        {
            DPDX[DX[i]]=max(DPDX[DX[i]],DPDX[i]+1);
        }
    }
    for(int i=N-1;i>=0;i--)
    {
        if(SX[i]>0-1)
        {
            DPSX[SX[i]]=max(DPSX[SX[i]],DPSX[i]+1);
        }
    }
    for(int i=0;i<N;i++)
    {
        best=max(best,DPSX[i]+DPDX[i]-1);
    }
    return best;
}