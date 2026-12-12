#include  <bits/stdc++.h>
#define ll long long
using namespace std;
vector<ll> parent;
vector<ll> siz;

void DSU(ll N)
{
    parent.assign(N,0);
    siz.assign(N,1);
    for(int i=0;i<N;i++)
    {
        parent[i]=i;
    }
}


ll get_parent(ll v)
{
    if(parent[v]==v)
    {
        return v;
    }
    return parent[v]=get_parent(parent[v]);
}

bool merge(ll a,ll b)
{
    a=get_parent(a);
    b=get_parent(b);
    if(a==b)
    {
        return false;
    }
    if(siz[a]<siz[b])
    {
        swap(a,b);
    }
    siz[a]+=siz[b];
    parent[b]=a;
    return true;
}

int progetta(int N, int M, int K, vector<int> &A, vector<int> &B,vector<int> &W )
{
    vector<array<ll,3>> arc;
    for(int i=0;i<M;i++)
    {
        arc.push_back({W[i],A[i]-1,B[i]-1});
    }
    DSU(N);
    sort(arc.rbegin(),arc.rend());
    ll W_=0;
    vector<ll> E;
    for(auto [w,a,b]:arc)
    {
        if(merge(a,b))
        {
            W_+=w;
            E.push_back(w);
            //cout<<w<<" ";
        }
    }
    sort(E.begin(),E.end());
    for(int i=0;i<min(K-1,(int)E.size());i++)
    {
        W_-=E[i];
    }
    return (int)W_;

}