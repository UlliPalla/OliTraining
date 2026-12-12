#include <bits/stdc++.h>
#define ll long long
using namespace std;

long long profitto_massimo(int N, int A[], int B[], int W[])
{
    vector<vector<array<ll,2>>> grafo(N);
    for(int i=0;i<N-1;i++)
    {
        grafo[A[i]-1].push_back({B[i]-1,W[i]});
        grafo[B[i]-1].push_back({A[i]-1,W[i]});
    }
    vector<ll> parent(N);
    ll root=0;
    parent[root]=-1;
    vector<ll> visto(N,false);
    stack<ll> st;
    st.push(root);
    while(!st.empty())
    {
        ll node=st.top();
        st.pop();
        visto[node]=true;
        for(auto [v,w]:grafo[node])
        {
            if(!visto[v])
            {
                st.push(v);
                parent[v]=node;
            }
        }
    }
    vector<ll> num_f(N,0);
    for(int i=1;i<N;i++)
    {
        num_f[parent[i]]+=1;
    }
    queue<ll> q;
    for(int i=0;i<N;i++)
    {
        if(num_f[i]==0)
        {
            q.push(i);
        }
    }
    vector<array<ll,2>> max_(N,{0,0});
    vector<array<ll,2>> DP(N+1,{0,0});//0 non puo piu attacarsi 1 puo ancora attaccarsi 
    while(!q.empty())
    {
        ll node=q.front();
        q.pop();
        ll p_=parent[node];
        ll max_1=0;
        ll max_1_idx=-1;
        ll max_2_idx=-1;
        ll max_2=0;
        for(auto [v,w]:grafo[node])
        {
            if(v!=parent[node])
            {
                DP[node][1]+=max(DP[v][0],DP[v][1]);
                DP[node][0]+=max(DP[v][0],DP[v][1]);
                if(max_1<w+DP[v][1]-max(DP[v][0],DP[v][1]))
                {
                    max_2=max_1;
                    max_2_idx=max_1_idx;
                    max_1=w+DP[v][1]-max(DP[v][0],DP[v][1]);
                    max_1_idx=v;
                    
                }
                else if(max_2<w+DP[v][1]-max(DP[v][0],DP[v][1]))
                {
                    max_2=w+DP[v][1]-max(DP[v][0],DP[v][1]);
                    max_2_idx=v;
                }
            }
        }
        DP[node][1]+=max_1;
        DP[node][0]+=(max_1+max_2);
        if(p_!=-1)
        {
            num_f[p_]-=1;
            if(num_f[p_]==0)
            {
                q.push(p_);
            }
        }

    }
    //debug
    for(int i=0;i<N;i++)
    {
        //cout<<i+1<<" "<<DP[i][0]<<"  "<<DP[i][1]<<"\n";
    }
    
    return max(DP[0][0],DP[0][1]);
}
