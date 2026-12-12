#include <fstream>
#include <iostream>
#include <vector>
#include <ios>
#include <bits/stdc++.h>
#define ll long long

using namespace std;

long long fuggi(int N, int M, vector <int> A, vector <int> B, vector <int> T, vector <int> R)
{   
    vector<vector<array<ll,3>>> grafo(N);

    for(int i=0;i<M;i++)
    {
        grafo[B[i]].push_back({T[i],A[i],R[i]});

    }
    vector<ll> dist(N,LONG_LONG_MAX);
    vector<ll> best_tot(N,LONG_LONG_MAX);
    vector<ll> best_blue(N,LONG_LONG_MAX);
    dist[N-1]=0;
    best_tot[N-1]=0;
    best_blue[N-1]=0;

    priority_queue<array<ll,2>> que;
    que.push({0,N-1});

    while(!que.empty())
    {
        ll d=-que.top()[0];
        ll node=que.top()[1];
        que.pop();

        if(d>dist[node])
        {
            continue;
        }
        for(auto [di,v,r]:grafo[node])
        {
            ll tot=d+di;
            bool change=false;

            if(tot<best_tot[v])
            {
                best_tot[v]=tot;
                change=true;
            }

            if(r==0 and tot<best_blue[v])
            {
                best_blue[v]=tot;
                change=true;
            }

            if(change and best_blue[v]!=LONG_LONG_MAX)
            {
                ll cost=max(best_tot[v],best_blue[v]-1);
                
                if(cost<dist[v])
                {
                    dist[v]=cost;
                    que.push({-cost,v});
                }
            }
        }
    }
    return dist[0];
}
