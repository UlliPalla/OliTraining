#include <bits/stdc++.h>
#define ll long long
using namespace std;

ll MOD=1e9+7;
int main()
{
    ifstream cin("input.txt");
    ll N,M;
    cin>>N>>M;
    vector<array<ll,3>> arc(M);
    vector<vector<array<ll,3>>> grafo(N);
    for(int i=0;i<M;i++)
    {
        ll a,b,c;
        cin>>a>>b>>c;
        a-=1;
        b-=1;
        grafo[a].push_back({b,c,i});
        grafo[b].push_back({a,c,i});
        arc[i]={a,b,c};
    }
    vector<vector<ll>> duale(M);
    vector<ll> num_f(M,0);
    vector<vector<ll>> antiduale(M);
    for(int node=0;node<N;node++)
    {
        for(int j=0;j<grafo[node].size();j++)
        {
            for(int k=j+1;k<grafo[node].size();k++)
            {
                ll a=grafo[node][j][2];
                ll b=grafo[node][k][2];
                if(arc[a][2]+1==arc[b][2])
                {
                    antiduale[b].push_back(a);
                    duale[a].push_back(b);
                }
                else if(arc[b][2]+1==arc[a][2])
                {
                    antiduale[a].push_back(b);
                    duale[b].push_back(a);
                }
            }
        }
    }
    for(int i=0;i<M;i++) 
    {
        sort(duale[i].begin(),duale[i].end());
        duale[i].erase(unique(duale[i].begin(), duale[i].end()), duale[i].end());
        for(auto v:duale[i]) 
        {
            num_f[v]+=1;
        }
    }
    queue<ll> q;
    for(int i=0;i<M;i++)
    {
        if(num_f[i]==0)
        {
            q.push(i);
        }
    }
    vector<ll> DP(M+1,1);
    while(!q.empty())
    {
        ll node=q.front();
        q.pop();
        for(auto v:duale[node])
        {
            DP[v]+=DP[node];
            DP[v]%=MOD;
            num_f[v]-=1;
            if(num_f[v]==0)
            {
                q.push(v);
            }
        }
    }
    ll sol_=0;
    for(int i=0;i<M;i++)
    {
        sol_+=DP[i];
        sol_%=MOD;
        cout<<DP[i]<<" ";
    }
    cout<<"\n";
    for(int i=0;i<M;i++)
    {
        for(int j=0;j<duale[i].size();j++)
        {
            cout<<duale[i][j]<<" ";
        }
        cout<<"\n";
    }
    cout<<sol_;


}