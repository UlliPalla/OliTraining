#include <bits/stdc++.h>
#define ll long long
using namespace std;



int machete(int N, int K, vector<int> P)
{   
    int sol_=0;
    vector<ll> num_f(N,0);
    for(int i=1;i<N;i++)
    {
        num_f[P[i]]+=1;
    }
    vector<ll> H(N,1);
    queue<ll> q;
    for(int i=0;i<N;i++)
    {
        if(num_f[i]==0)
        {
            q.push(i);
        }
    }

    while(!q.empty())
    {
        
        ll node=q.front();
        q.pop();
        ll p_=P[node];
        if(p_==-1)
        {
            continue;
        }
        else if(p_!=0 and H[node]+1>=K)
        {   
            sol_+=1;

        }
        else
        {
            H[p_]=max(H[p_],H[node]+1);
        }
        num_f[p_]-=1;
        if(num_f[p_]==0)
        {
            q.push(p_);
        }
    }

    return sol_;
}
