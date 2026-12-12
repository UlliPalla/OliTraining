// NOTE: it is recommended to use this even if you don't understand the following code.

#include <iostream>
#include <fstream>
#include <vector>
#include <bits/stdc++.h>
#define ll long long
using namespace std;

int N, M, T;
vector<int> A, B, C, E;

int main() {

    ifstream cin("input.txt");
    

    cin >> N >> M >> T;
    A.resize(M);
    B.resize(M);
    C.resize(M);
    E.resize(M);
    for (int i=0; i<M; i++)
        cin >> A[i] >> B[i] >> C[i] >> E[i];

    vector<vector<array<ll,3>>> grafo(N);
    for(int i=0;i<M;i++)
    {
        
            grafo[A[i]].push_back({B[i],C[i],E[i]});

        


    }
    
    priority_queue<array<ll,3>> que;
    vector<ll> dist(N,LONG_LONG_MAX);
    que.push({0,0,E[0]});

    while(!que.empty())
    {
        ll node=que.top()[0];
        ll d=que.top()[1];
        que.pop();

        if (d>dist[node])
        {
            continue;
        }
        for(auto [v,dis,e]:grafo[node])
        {
            ll tot=dis+d;
            if(tot<=dist[v] and( (tot<=T and e==1 ) or e==0))//mettere anche tot<=
            {
                que.push({v,tot,e});
                dist[v]=tot;
            }
        }
    }
    
    // insert your code here
    if(dist[N-1]==LONG_LONG_MAX)
    {
        cout << -1<< endl; 
    }
    else
    {
        cout << dist[N-1]<< endl; // print the result
    }
    
    return 0;
}