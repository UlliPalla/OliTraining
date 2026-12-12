#include <bits/stdc++.h>
#define ll long long
using namespace std;


void mincammino(int N, int M, vector<int> X, vector<int> Y, vector<int> P, vector<long long>& D)
{
   
    vector<vector<array<ll,2>>> grafo(N);//nodo,peso
    for(int i=0;i<M;i++)
    {
        grafo[X[i]].push_back({Y[i],P[i]});
        //grafo[b].push_back({a,w});
    }
    
    vector<ll> dist(N,1e17);
    vector<bool> visto(N,false);
    priority_queue<array<ll,2>> pq;//distanze sorta su questo ,nodo
    dist[0]=0;
    pq.push({0,0});
    
    while(!pq.empty())
    {
        auto [d,node]=pq.top();// st.top()
        d=-d;
        pq.pop();
        if(dist[node]<d)
        {
            continue;
        }
        for(auto [v,w]: grafo[node])
        {
            if(dist[v]>dist[node]+w)
            {
                dist[v]=dist[node]+w;
                pq.push({-dist[v],v});
            }
        }
    }
    for(int i=0;i<N;i++)
    {
        if(dist[i]==1e17)
        {
            D[i]=-1;
        }
        else
        {
            D[i]=dist[i];
        }
    }
}