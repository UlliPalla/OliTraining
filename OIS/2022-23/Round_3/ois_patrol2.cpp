#include <bits/stdc++.h>
#define ll long long
using namespace std;


int main()
{
    ifstream cin("input.txt");
    ll N,M,L;
    cin>>N>>M>>L;
    vector<vector<ll>> grafo(N);
    for(int i=0;i<M;i++)
    {
        ll a,b;
        cin>>a>>b;
        grafo[a].push_back(b);
        grafo[b].push_back(a);
    }
    vector<ll> C(L);
    vector<ll> mod(N,1e14);
    for(int i=0;i<L;i++)
    {
        cin>>C[i];
        mod[C[i]]=i;
    }
    vector<ll> dist(N,1e14);
    priority_queue<array<ll,2>> pq;
    dist[0]=0;
    pq.push({0,0});
    while(!pq.empty())
    {
        auto [d,node]=pq.top();
        pq.pop();
        d=-d;
        if(node==N-1)
        {
            break;
        }
        //if continue
        for(auto v:grafo[node])
        {
            if(mod[v]==1e14 and dist[v]>d+1)
            {   
                dist[v]=d+1;
                pq.push({-dist[v],v});
            }
            else if(mod[v]!=((d+1)%L) and dist[v]>d+1)
            {
                dist[v]=d+1;
                pq.push({-dist[v],v});
            }

        }
        if(d==dist[node])
        {
            pq.push({-d-1,node});
        }
    }
    cout<<dist[N-1];

}