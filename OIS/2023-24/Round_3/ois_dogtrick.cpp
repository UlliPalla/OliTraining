#include <bits/stdc++.h>
#define ll long long
using namespace std;


int main()
{
    ifstream cin("input.txt");
    ll N,K;
    cin>>N>>K;
    vector<ll> T(N);
    for(int i=0;i<N;i++)
    {
        cin>>T[i];
    }
    ll M;
    cin>>M;
    vector<set<ll>> grafo(K+2);
    for(int i=0;i<M;i++)
    {
        ll a,b;
        cin>>a>>b;
        grafo[b].insert(a);
    }
    vector<ll> DP_T(N+1,-1);
    vector<ll> DP_S(N+1,-1);
    
   
    DP_S[0]=0; 
    DP_T[0]=0; 

    for(int i=0;i<N;i++)
    {
        if(DP_T[i]!=-1)
        {
            DP_S[i+1]=max(DP_T[i],DP_S[i+1]);
        }
        if(T[i]<=K)
        {
            ll p2_=-1;
            ll p1_=-1;
            
            
            if(i==0)
            {
                p2_=DP_T[i]+1;
            }
            else if(DP_T[i]!=-1 and grafo[T[i]].count(T[i-1]))
            {
                p2_=DP_T[i]+1;
            }
            
            
            if(i==1 and DP_S[i]!=-1)
            {
                p1_=DP_S[i]+1;
            }
            else if(i>=2 and DP_S[i]!=-1 and grafo[T[i]].count(T[i-2]))
            {
                p1_=DP_S[i]+1;
            }

            DP_T[i+1]=max({DP_T[i+1],p1_,p2_});
        }
    }
    ll sol_=max(DP_T[N],DP_S[N]);
    if(sol_<0)
    {
        cout<<0;
    }
    else
    {
        cout<<sol_;
    }
}