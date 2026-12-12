#include <iostream>
#include <vector>
#include <bits/stdc++.h>
#define ll long long
using namespace std;

long long atterra(int N, vector<int> U, vector<int> V) 
{
    vector<vector<ll>> grafo(N);
    for(int i=0;i<N-1;i++)
    {
        grafo[U[i]].push_back(V[i]);
        grafo[V[i]].push_back(U[i]);
    }   

    vector<ll> padre(N,-1);
    vector<bool> visitato(N,false);
    queue<ll> q_path;
    
    q_path.push(0);
    visitato[0]=true;
    
    while(!q_path.empty())
    {
        ll curr=q_path.front();
        q_path.pop();
        
        if(curr==N-1)
        {
            break;
        }
        
        for(auto v:grafo[curr])
        {
            if(!visitato[v])
            {
                visitato[v]=true;
                padre[v]=curr;
                q_path.push(v);
            }
        }
    }

    vector<ll> percorso;
    vector<bool> in_percorso(N,false);
    
    ll curr=N-1;
    while(curr!=-1)
    {
        percorso.push_back(curr);
        in_percorso[curr]=true;
        curr=padre[curr];
    }

    if(percorso.size()==N)
    {
        return -1;
    }

    queue<ll> q_bfs;
    vector<ll> dist(N,-1);
    
    for(int i=0;i<N;i++)
    {
        if(!in_percorso[i])
        {
            q_bfs.push(i);
            dist[i]=0;
        }
    }

    while(!q_bfs.empty())
    {
        ll node=q_bfs.front();
        q_bfs.pop();
        
        for(auto v:grafo[node])
        {
            if(dist[v]==-1)
            {
                dist[v]=dist[node]+1;
                q_bfs.push(v);
            }
        }
    }

    ll tot=0;
    for(ll p:percorso)
    {
        tot+=dist[p];
    }

    return tot;
}
