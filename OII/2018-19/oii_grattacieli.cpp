#include <bits/stdc++.h>
#define ll long long
using namespace std;

long long costruisci(int N, int M, vector<long long>& H, vector<int>& A, vector<int>& B, vector<int>& C)
{
    vector<vector<array<ll,2>>> grafo(N+1);
    for(int i=0;i<M;i++)
    {
        grafo[A[i]].push_back({B[i],C[i]});
    }
    for(int i=0;i<N;i++)
    {
        grafo[N].push_back({i,H[i]});
    }
    vector<ll> dist(N+1,LONG_LONG_MAX);
    dist[N]=0;
    priority_queue<array<ll,2>> pq;
    pq.push({0,N});
    while(!pq.empty())
    {
        auto [d,node]=pq.top();
        d=-d;
        pq.pop();
        if(d>dist[node])
        {
            continue;
        }
        else
        {
            for(auto [v,w]:grafo[node])
            {
                if(w+d<dist[v])
                {
                    dist[v]=w+d;
                    pq.push({-dist[v],v});
                }
            }
        }
    }
    ll sol_=0;
    for(int i=0;i<N;i++)
    {
        sol_+=dist[i];
    }
    //cout<<sol_;
    return sol_;

}
