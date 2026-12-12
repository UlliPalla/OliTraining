#include <bits/stdc++.h>
#define ll long long
using namespace std;


bool cheack(ll N,ll M,ll K,vector<array<ll,3>> &arc,vector<ll> &d0,vector<ll> &d1,vector<array<ll,2>> b_arc)
{
    for(auto [a,b,w]:arc)
    {
        
        if(w-K>0)
        {
            if(d0[a]+w-K +d1[b]<=d0[N-1])
            {
                return true;
            }
        }
    }
    return false;


}


int main()
{
    ifstream cin("input.txt");
    ll N,M;
    cin>>N>>M;
    ll max_e=0;
    vector<array<ll,3>> arc;
    vector<vector<array<ll,2>>> grafo(N);
    for(int i=0;i<M;i++)
    {
        ll a,b,w;
        cin>>a>>b>>w;
        arc.push_back({a,b,w});
        grafo[a].push_back({b,w});
        grafo[b].push_back({a,w});
        max_e=max(max_e,w);
    }
    vector<ll> d0(N,1e14),d1(N,1e14);
    d0[0]=0;

    vector<ll> parent(N,-1);
    parent[0]=0;
    priority_queue<array<ll,2>> pq;
    pq.push({0,0});
    while(!pq.empty())
    {
        auto [d,node]=pq.top();
        d=-d;
        pq.pop();

        if(d>d0[node])
        {
            continue;
        }
        for(auto [v,w]:grafo[node])
        {
            if(w+d<d0[v])
            {
                d0[v]=w+d;
                parent[v]=node;
                pq.push({-w-d,v});
            }
        }
    }
    vector<array<ll,2>> b_arc;
    ll cur_=N-1;
    while(cur_!=0)
    {
        //cout<<cur_<<" "<<parent[cur_]<<"\n";
        b_arc.push_back({cur_,parent[cur_]});
        cur_=parent[cur_];
        
    }
  


    d1[N-1]=0;
    pq.push({0,N-1});
    while(!pq.empty())
    {
        auto [d,node]=pq.top();
        d=-d;
        pq.pop();
        if(d>d1[node])
        {
            continue;
        }
        for(auto [v,w]:grafo[node])
        {
            if(w+d<d1[v])
            {
                d1[v]=w+d;
                pq.push({-w-d,v});
            }
        }
    }


    vector<ll> visto(N,false);
    visto[N-1]=true;
    vector<bool> b_V(N,true);
    queue<ll> q;
    q.push(N-1);
    while(!q.empty())
    {
        ll node=q.front();
        q.pop();
       // cout<<node<<" ";
        b_V[node]=false;
        for(auto [v,w]:grafo[node])
        {
            if(!visto[v] and d0[v]+w==d0[node])
            {
                visto[v]=true;
                q.push(v);
            }
        }
    }
    ll sol_=1e14;
    ll D=d0[N-1];
    for(int i=0;i<N;i++)
    {
        if(b_V[i])
        {
            for(auto [v,w]:grafo[i])
            {
                if(D>min(d0[v]+d1[i],d0[i]+d1[v])+1)
                {
                    sol_=min(sol_,w-D+min(d0[v]+d1[i],d0[i]+d1[v])+1);   
                }
            }
        }
    }
    if(sol_==1e14)
    {
        cout<<-1;
        return 0;
    }
    cout<<sol_;

    
    
    




}


