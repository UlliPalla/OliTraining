#include <bits/stdc++.h>
#define ll long long
using namespace std;

int pianifica(int N, int L, vector<vector<int>> F)
{
    vector<vector<array<ll,2>>> L_F(N);
    for(int i=0;i<L;i++)
    {
        for(int j=0;j<F[i].size();j++)
        {
            L_F[F[i][j]].push_back({i,j});
        }
    
    }
    //TODO gestire i cambi su una stessa linea tipo vedendo le rpecedenze
    vector<int> dist(N,10e8);
    dist[0]=0;
    queue<ll> que;
    que.push(0);
    ll cur_L;
    while(!que.empty())
    {   

        ll node=que.front();
        que.pop();
        for(auto [linea,idx]:L_F[node])
        {
            for(int i=idx+1;i<F[linea].size();i++)
            {   
                 ll v=F[linea][i];
                if(dist[v]>dist[node]+1)
                {   
                   
                    dist[v]=dist[node]+1;
                    que.push(v);
                    if(v==N-1)
                    {
                        return dist[node];
                    }
                }
            }
        }
            
            
    }
    return -1;
}
