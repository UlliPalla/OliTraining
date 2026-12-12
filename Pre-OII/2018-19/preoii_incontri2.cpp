#include <bits/stdc++.h>
#define ll long long
using namespace std;
static FILE *in, *out;
static int N, *A, i;

bool visita(int N, int A [])
{
    vector<ll> pref(N,0);
    vector<ll> suff(N,0);
    map<ll,ll> mp;
    pref[0]=A[0];
    mp[A[0]]=0;
    for(int i=1;i<N;i++)
    {
        
        
        pref[i]=pref[i-1]+A[i];
        mp[pref[i]]=i;
        //cout<<pref[i]<<" ";
    }
    
    suff[N-1]=A[N-1];
    for(int i=N-2;i>=0;i--)
    {
        
        suff[i]=suff[i+1]+A[i];
        if(mp.count(suff[i]))
        {
            if(mp[suff[i]]==i)
            {
                return true;
            }
        }
        //cout<<suff[i]<<" ";
    }
    return false;

}