#include <iostream>
#include <bits/stdc++.h>
#define ll long long
using namespace std;

ll g[7][7];
ll ans=0;

void dfs(ll u, ll l) {
    if(l>ans) 
    {
        ans=l;
    }
    
    for(int v=0; v<=6; v++) 
    {
        if(g[u][v]>0) 
        {
            g[u][v]--;
            
            if(u!=v) 
            {
                g[v][u]--;
            }
            
            dfs(v,l+1);
            
            g[u][v]++;
            
            if(u!=v) 
            {
                g[v][u]++;
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    ll N;
    
    if(cin>>N) 
    {
        for(int i=0; i<7; i++) 
        {
            for(int j=0; j<7; j++) 
            {
                g[i][j]=0;
            }
        }
        
        for(int i=0; i<N; i++) 
        {
            ll u, v;
            cin>>u>>v;
            g[u][v]++;
            
            if(u!=v) 
            {
                g[v][u]++;
            }
        }
        
        for(int i=0; i<=6; i++) 
        {
            dfs(i,0);
        }
        
        cout<<ans<<"\n";
    }
    
    return 0;
}