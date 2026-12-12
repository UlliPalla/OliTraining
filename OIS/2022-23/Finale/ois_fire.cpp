#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    // uncomment the following lines if you want to read/write from files
    ifstream cin("input.txt");
    // ofstream cout("output.txt");

    int N;
    cin >> N;
    vector<int> A(N - 1), B(N - 1);
    for (int i = 0; i < N - 1; i++) {
        cin >> A[i] >> B[i];
    }
    vector<ll> deg(N,0);
    vector<vector<ll>> grafo(N);
    for(int i=0;i<N-1;i++)
    {
        grafo[A[i]].push_back(B[i]);
        grafo[B[i]].push_back(A[i]);
        deg[A[i]]+=1;
        deg[B[i]]+=1;
    }
    vector<bool> visto(N,false);
    vector<ll> parent(N,0);
    parent[0]=-1;
    stack<ll> st;
    vector<ll> num_f(N,0);
    st.push(0);
    while (!st.empty())
    {
        ll node=st.top();
        st.pop();
        if(!visto[node])
        {
            visto[node]=true;
            for(auto v:grafo[node])
            {
                
                if(!visto[v])
                {
                    parent[v]=node;
                    st.push(v);
                    num_f[node]+=1;
                }
            }
        }
    }
     queue<ll> q;
    for(int i=0;i<N;i++)
    {
        if(num_f[i]==0)
        {
            q.push(i);
        }
    }


    vector<ll> sum_DP(N,0);
    vector<ll> DP(N,0);
    vector<ll> siz(N,1);
    while (!q.empty())
    {
        ll node=q.front();
        q.pop();
        ll p_=parent[node];
        for(auto v:grafo[node])
        {
            if(v!=p_)
            {

                DP[node]=max(DP[node],sum_DP[node]+siz[v]-DP[v]);
            }
        }
        
        if(p_!=-1)
        { 
            siz[p_]+=siz[node];
            sum_DP[p_]+=DP[node];
            num_f[p_]-=1;
            if(num_f[p_]==0)
            {
                q.push(p_);
            }
        }
    }
    vector<ll> sol(N,0);
    vector<ll> up_DP(N,0);
    q.push(0);
    while(!q.empty())
    {
        ll node=q.front();
        q.pop();
        ll p_=parent[node];
        ll tot_=up_DP[node]+sum_DP[node];
        ll max_1=0;
        ll idx_=-1;
        ll max_2=0;
        if(p_!=-1)
        {
            ll ts=N-siz[node]-up_DP[node];
            if(ts>max_1)
            {
                max_2=max_1;
                idx_=p_;
                max_1=ts;
            }
            else if(ts>max_2)
            {
                max_2=ts;
            }
        }


        for(auto v:grafo[node])
        {
            if(v!=p_)
            {
                ll ts=siz[v]-DP[v];
                if(ts>max_1)
                {
                    max_2=max_1;
                    idx_=v;
                    max_1=ts;
                }
                else if(ts>max_2)
                {
                    max_2=ts;
                }

            }
        }
        sol[node]=tot_+max_1;
        for(auto v:grafo[node])
        {
            if(v!=p_)
            {
                up_DP[v]=tot_-DP[v];
                if(idx_==v)
                {
                    up_DP[v]+=max_2;
                }
                else
                {
                    up_DP[v]+=max_1;
                }
                q.push(v);
            }
        }
    }
    for(int i=0;i<N;i++)
    {
        cout<<N-sol[i]<<" ";
    }
    return 0;
}