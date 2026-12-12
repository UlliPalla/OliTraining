#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main()
{
    ifstream cin("input.txt");
    ll N,M;
    cin>>N>>M;
    vector<array<ll,3>> arc;
    vector<vector<array<ll,2>>> grafo(N);
    for(int i=0;i<M;i++)
    {
        ll a,b,w;
        cin>>a>>b>>w;
        a-=1;
        b-=1;
        arc.push_back({a,b,w});
        grafo[a].push_back({b,w});
        grafo[b].push_back({a,w});     
    }
    ll sol_=1e14;
    for(auto [a,b,w]:arc)
    {
        vector<ll> dist(N,1e14);
        dist[a]=0;
        priority_queue<array<ll,2>> pq;
        pq.push({0,a});

        while(!pq.empty())
        {
            auto [d,node]=pq.top();
            d=-d;

            pq.pop();
            if(d>dist[node])
            {
                continue;
            }
            for(auto [v,x]:grafo[node])
            {
                if((v==a and node==b) or (v==b and node==a))
                {
                    continue;
                }
                if(d+x<dist[v])
                {
                    dist[v]=d+x;
                    pq.push({-dist[v],v});
                }
            }
        }
        sol_=min(sol_,dist[b]+w);
    }
    if(sol_==1e14)
    {
        cout<<-1;
        return 0;
    }
    cout<<sol_;
    return 0;


}