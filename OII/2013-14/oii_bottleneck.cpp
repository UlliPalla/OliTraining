#include <stdio.h>
#include <assert.h>
#include <bits/stdc++.h>
#define ll long long
#define MAXN 100000
#define MAXM 1000000
using namespace std;


static FILE *fr, *fw;

static int N, M, W, L;
static int R, C;
static int arco_da[MAXM], arco_a[MAXM], capacita[MAXM];

int Analizza(int N, int M, int W, int L, int arco_da[], int arco_a[], int capacita[], int R, int C)
{
    vector<ll> dist(N+1,LONG_LONG_MAX);
    vector<ll> min_(N+1,LONG_LONG_MAX);

    vector<vector<array<ll,2>>> grafo(N+1);
    for(int i=0;i<M;i++)
    {
        grafo[arco_da[i]-1].push_back({arco_a[i]-1,(ll)capacita[i]});
        grafo[arco_a[i]-1].push_back({arco_da[i]-1,(ll)capacita[i]});

    }
    
    queue<ll> que;
    que.push(W-1);
    dist[W-1]=0;
    
    while(!que.empty())
    {
        ll node=que.front();
        que.pop();
        for(auto [v,c]:grafo[node])
        {
            ll tot=dist[node]+1;
            ll mt=min(min_[node],c);
            if(tot<dist[v])
            {
                min_[v]=mt;
                dist[v]=tot;
                que.push(v);
            }
            else if(tot==dist[v] and mt<min_[v])
            {
                min_[v]=mt;
            }
        }
    }

     
    return min_[L-1];
}
