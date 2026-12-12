#include <bits/stdc++.h>
#define ll long long
using namespace std;

void calcola_disagio(int N, int Q, int P[], int K[], int U[], int V[], long long sol[])
{
    vector<vector<ll>> grafo(N);
    for(int i=0;i<=N;i++)
    {   
        if(P[i]==0)
        {
            continue;
        }
        grafo[P[i]-1].push_back(i-1);
        //cout<<P[i]-1<<" "<<i<<"\n";
    }
    /*
    for(int i=0;i<N;i++)
    {
        for(int j=0;j<grafo[i].size();j++)
        {
            cout<<grafo[i][j]<<" ";
        }
        cout<<"\n";
    }
    */
    ll idx_=0;
    for(int i=0;i<Q;i++)
    {    
        if(V[i]==-1)
        {            
            ll u=U[i]-1;
            ll k=K[u+1];
            sol[idx_]=0;
            stack<array<ll,2>> st;// node e valore di k 
            st.push({u,k+1});
            while(!st.empty())
            {
                auto [node,k_]=st.top();
                st.pop();
                for(auto v:grafo[node])
                {
                    if(k_-1!=0)
                    {
                        sol[idx_]+=(k_-1);
                        st.push({v,k_-1});
                    }
                }
            }
            idx_+=1;
            //cout<<sol[idx_]<<"\n";
        }
        else
        {
            P[U[i]]=V[i];
            for(int j=0;j<N;j++)
            {
                grafo[j].clear();
            }
            for(int j=1;j<=N;j++)
            {   
                if(P[j]==0)
                {
                    continue;
                }
                grafo[P[j]-1].push_back(j-1);
            }
        }
    }
}