#include <bits/stdc++.h>
#include <iostream>
#include <vector>
#include <cassert>
using namespace std;




int pota(int N, vector<int> P){
    vector<vector<int>> grafo(N);
    for(int i=1;i<N;i++){
        grafo[P[i]].push_back(i);
    }
    /*
    for(int i=0;i<N+1;i++){
        for(auto j:grafo[i]){
            cout<<j<<" ";


        }
        cout<<"\n";
    }
        */
    vector<int> pila;
    vector<int> dist(grafo.size(),0);

    pila.push_back(0);

    long long top=0;
    while(top<pila.size())
    {
        auto u=pila[top];
        top++;

        for (auto v:grafo[u])
        {
            dist[v]=dist[u]+1;
            pila.push_back(v);
        }

    



    }
    /*
    for(int i=0;i<N;i++)
    {
        cout<<dist[i]<<" ";



    }
    */
    vector<int> max_dist=dist;

    for(int i=N-1;i>0;i--){
        int u=pila[i];
        int p=P[u];
        
        max_dist[p]=max(max_dist[p],max_dist[u]);
    }

    

    vector<int> diff(N+2,0); 
    for(int j=0;j<N;j++) 
    {
    diff[dist[j]]++;
    diff[max_dist[j]+1]--;
    }
    


    
    long long best=0;
    long long cor=0;

for(int i=0;i<=N;i++) 
{
    cor+= diff[i]; 
    if (cor> best) 
    {
        best=cor;
    }
}

    

return N-best;
}