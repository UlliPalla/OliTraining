#include <bits/stdc++.h>
#define ll long long
using namespace std;


ll _lg(ll N)
{
    ll sol_=0;
    for(int i=0;i<63;i++)
    {
        if(((N>>i)&1)==1)//0000000000000000000
        { 
            sol_=i;    
        }
    }
    return sol_;
}

int main()
{
    ifstream cin("input.txt");
    ll N,M;
    cin>>N>>M;
    vector<ll> T(N);
    vector<ll> P(N);
    bool gd=false;
    for(int i=0;i<N;i++)
    {
        cin>>T[i];
    }


    for(int i=0;i<N;i++)
    {
        cin>>P[i];
    }
    if(M<=50050)
    {
        vector<ll> DP(M+5000);
        for(int i=0;i<=M;i++)
        {
            for(int j=0;j<N;j++)
            {
                DP[i+T[j]]=max(DP[i+T[j]],DP[i]+P[j]);
            }
        }
        cout<<DP[M];
        return 0;
    }
    vector<ll> max_pow(65,0);
    for(int i=0;i<N;i++)
    {
        ll lg=_lg(T[i]);
        max_pow[lg]=max(max_pow[lg],P[i]);
        //cout<<max_pow[i]<<" ";
    }
    for(int i=1;i<65;i++)
    {
        max_pow[i]=max(max_pow[i],2*max_pow[i-1]);
        //cout<<max_pow[i]<<" ";
    }
    ll sol_=0;
    for(int i=0;i<63;i++)
    {
        if( ((M>>i)&1) == 1)
        {
            sol_+=max_pow[i];
        }
    }
    cout<<sol_;
}