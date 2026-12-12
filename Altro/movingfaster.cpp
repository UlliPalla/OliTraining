#include <ios>
#include <iostream>
#include <vector>
#include <bits/stdc++.h>
#define ll long long
using namespace std;

long long comunica(int N, int M, int K, int S, int E, vector<int> A, vector<int> B, vector<int> T, vector<int> D)
{
    vector<ll> W(M);
    vector<vector<array<ll,2>>> grafo(N);
    ll K_=K;
    for(int i=0;i<M;i++)
    {
        grafo[A[i]].push_back({B[i],(K_*T[i]-(K_*(K_-1)*D[i])/2)});
        grafo[B[i]].push_back({A[i],(K_*T[i]-(K_*(K_-1)*D[i])/2)});

    }
    priority_queue<array<ll,2>> que;
    vector<ll> dist(N,LONG_LONG_MAX);
    dist[S]=0;
    que.push({0,S});

    while(!que.empty())
    {
        ll d=-que.top()[0];
        ll node=que.top()[1];
        que.pop();
        if(d>dist[node])
        {
            continue;
        }

        for(auto [v,di]:grafo[node])
        {
            ll tot=di+d;
            if(tot<dist[v])
            {
                dist[v]=tot;
                que.push({-tot,v});
            }        
        }
    }


    return dist[E];

}   