// NOTE: it is recommended to use this even if you don't understand the following code.

#include <iostream>
#include <fstream>
#include <vector>
#include <bits/stdc++.h>
#define ll long long
#define MAXM 3000000
using namespace std;

using namespace std;
static int i, N, M, T;
static int S[MAXM], E[MAXM];

int solve(int N, int M, int T, int* S, int* E)
{
    vector<vector<ll>> grafo1(N);
    vector<vector<ll>> grafo2(N);
    for(int i=0;i<M;i++)
    {
        
            grafo1[S[i]].push_back(E[i]);
            grafo2[E[i]].push_back(S[i]);
    }   
    
    priority_queue<array<ll,2>> que;
    vector<ll> dist(N,LONG_LONG_MAX);
    que.push({0,0});
    dist[0]=0;
    while(!que.empty())
    {
        ll node=que.top()[1];
        ll t=-que.top()[0];
        que.pop();

        if (t>dist[node])
        {
            continue;
        }

        if(t<T)
        {
            for(auto v :grafo1[node])
            {   
                ll tot=t+1;
                if(tot<dist[v])//mettere anche tot<=
                {
                    que.push({-tot,v});
                    dist[v]=tot;
                }
            }
        }

        
        
            for(auto v :grafo2[node])
            {   
                ll tot=t+1;
                if (t>=T) 
                {
                    tot=t+1; 
                } 
                else 
                {
                    tot=T+1; 
                }
                if(tot<dist[v])//mettere anche tot<=
                {
                    que.push({-tot,v});
                    dist[v]=tot;
                }
            } 
        
        
    }
    
    // insert your code here
    if(dist[N-1]==LONG_LONG_MAX)
    {
        return -1;
    }
    else
    {
        return dist[N-1]; // print the result
    }
    
    
}
