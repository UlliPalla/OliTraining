#include <bits/stdc++.h>
#define ll long long
using namespace std;

#include <bits/stdc++.h>
#define ll long long
using namespace std;




vector<long long> shorten(int N, int M, int Q, vector<long long> K,vector<int> A, vector<int> B, vector<int> C)
{
    vector<ll> sol(Q,0);
    vector<vector<array<ll,2>>> grafo(N);
    for(int i=0;i<M;i++)
    {
        grafo[A[i]].push_back({B[i],C[i]});
        grafo[B[i]].push_back({A[i],C[i]});
    }
    vector<ll> parent(N,-1);
    queue<ll> q;
    vector<ll> visto(N,false);
    vector<ll> dist(N,LONG_LONG_MAX);
    dist[1]=0;
    visto[1]=true;
    q.push(1);
    while(!q.empty())
    {
        ll node=q.front();
        q.pop();
        
            visto[node]=true;
            for(auto [v,w]:grafo[node])
            {
                if(!visto[v])
                {
                    visto[v]=true;
                    dist[v]=w+dist[node];
                    q.push(v);
                    parent[v]=node;
                }
            }
        

    }
    ll d01=dist[0];
    ll d12=dist[2];

    for(auto &x:dist)
    {
        //cout<<x<<" ";
    }
    bool gd=false;
    // vado da 2 a 1 pe3r vedres e se ho 2.....0....1
    ll st_=2;
    while(st_!=1)
    {
        st_=parent[st_];
        if(st_==0)
        {
            gd=true;
            break;
        }
    }
    st_=0;
    while(st_!=1)
    {
        st_=parent[st_];
        if(st_==2)
        {
            gd=true;
            break;
        }
    }

    



   

    // caso non si sovrappongono
    if(!gd)
    {
        //cout<<"nmo intersezioe";
        sol[0]=max(d01+d12-K[0],(ll)0);
    }
    else
    {
        sol[0]=max(d01+d12-min(d01,d12)-K[0],0LL);
    }
    
    return sol;


}