#include <bits/stdc++.h>
#define ll long long
using namespace std;


int main()
{
    ifstream cin("input.txt");
    ll N,K;
    cin>>N>>K;
    vector<vector<int>> grafo(N);
    for(int i=0;i<N-1;i++)
    {
        int a,b;
        cin>>a>>b;
        grafo[a].push_back(b);
        grafo[b].push_back(a);

    }
    vector<bool> visto(N,false);
    vector<int> path(N);
    vector<int> sol(N);
    stack<array<int,2>> st;
    st.push({0,0});
    while(!st.empty())
    {
        auto [node,d]=st.top();
        st.pop();
        if(visto[node])
        {
            continue;
        }
        visto[node]=true;
        d+=1;
        path[d]=node;
        if(d-1<K)
        {
            sol[node]=-1;
        }
        else
        {
            sol[node]=path[d-K];
        }
        for(auto v:grafo[node])
        {
            if(!visto[v])
            {
                st.push({v,d});
            }
        }
    }
    
    for(int i=0;i<N;i++)
    {
        cout<<sol[i]<<" ";
    }
}