#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

#include <bits/stdc++.h>
#define ll long long
#define MAX_N 50000
#define MAX_M 10000000
using namespace std;
static int N, M;
static int R[MAX_M][2];
static int L[MAX_M];
static int K;
static int P[MAX_N];
static int solution;

extern int travel_plan(int N, int M, int R[][2], int L[], int K, int P[])
{
    vector<vector<array<ll,2>>> grafo(N);
    for(int i=0;i<M;i++)
    {
        grafo[R[i][0]].push_back({R[i][1],L[i]});
        grafo[R[i][1]].push_back({R[i][0],L[i]});
    }
    vector<ll> min1(N,LONG_LONG_MAX);
    vector<ll> min2(N,LONG_LONG_MAX);
    priority_queue<array<ll,2>> pq;
    for(int i=0;i<K;i++)
    {
        min1[P[i]]=0;
        min2[P[i]]=0;
        pq.push({0,P[i]});
    }
    vector<bool> visto(N,false);

    while(!pq.empty())
    {
        auto [d,node]=pq.top();
        pq.pop();
        d=-d;
        if(visto[node])
        {
            continue;
        }
        visto[node]=true;
        for(auto [v,w]:grafo[node])
        {       
            if(d+w<min1[v])
            {
                min2[v]=min1[v];
                min1[v]=d+w;
                if(min2[v]!=LONG_LONG_MAX)
                {
                    pq.push({-min2[v],v});
                }
            }
            else if(d+w<min2[v])
            {
                min2[v]=d+w;
                pq.push({-min2[v],v});
            }


        }


    }
    //cout<<min2[0];
    return min2[0];
}