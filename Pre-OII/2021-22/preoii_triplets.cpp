#include <bits/stdc++.h>
#define ll long long
using namespace  std;

int build(int N, std::vector<int> A, std::vector<int> B)
{
    vector<vector<ll>> grafo(N);
    for(int i=0;i<N-1;i++)
    {
        grafo[A[i]].push_back(B[i]);
        grafo[B[i]].push_back(A[i]);
    }
    ll end_=-1;
    ll max_=0;
    vector<bool> visto(N,false);
    stack<ll> st;
    vector<ll> dist(N,LONG_LONG_MAX);
    dist[0]=0;
    st.push(0);
    while(!st.empty())
    {
        ll node=st.top();
        st.pop();
        if(visto[node])
        {
            continue;
        }
        visto[node]=true;
        for(auto v:grafo[node])
        {
            if(!visto[v])
            {
                st.push(v);
                dist[v]=dist[node]+1;
                if(max_<dist[node]+1)
                {
                    max_=dist[node]+1;
                    end_=v;
                }
            }
        }
    }
    dist.assign(N,LONG_LONG_MAX);
    dist[end_]=0;
    ll sol_=max_;
    ll start_=-1;
    max_=0;
    st.push(end_);
    visto.assign(N,false);
    while (!st.empty())
    {
        ll node=st.top();
        st.pop();
        if(visto[node])
        {
            continue;
        }
        visto[node]=true;
        for(auto v:grafo[node])
        {
            if(!visto[v])
            {
                st.push(v);
                dist[v]=dist[node]+1;
                if(max_<dist[v])
                {
                    start_=v;
                    max_=dist[v];
                }
            }
        }
    }
    st.push(start_);
    visto.assign(N,false);
    vector<ll> dist2(N,LONG_LONG_MAX);
    dist2[start_]=0;
    while(!st.empty())
    {
        ll node=st.top();
        st.pop();
        if(visto[node])
        {
            continue;
        }
        visto[node]=true;
        for(auto v:grafo[node])
        {
            if(!visto[v])
            {
                st.push(v);
                dist2[v]=dist2[node]+1;

            }
        }
    }
    ll best_=0;
    for(int i=0;i<N;i++)
    {
        dist[i]+=dist2[i];
        best_=max(best_,dist[i]);
    }
    return max_+best_;

}
