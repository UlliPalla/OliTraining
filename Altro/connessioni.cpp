#include <bits/stdc++.h>
#define ll long long
using namespace std;
vector<ll> parent;
vector<ll> siz;
ll RN;
void DSU(ll N)
{
    RN=N;
    parent.assign(N,0);
    siz.assign(N,0);
    for(int i=0;i<N;i++)
    {
        parent[i]=i;
    }
}


ll get_parent(ll v)
{
    if(v==parent[v])
    {
        return v;
    }
    return parent[v]=get_parent(parent[v]);
}


bool merge(ll a,ll b )
{
    a=get_parent(a);
    b=get_parent(b);
    if(a==b)
    {
        return false;
    }
    else
    {
        if(siz[a]<siz[b])
        {
            swap(a,b);
        }
        siz[a]+=siz[b];
        parent[b]=a;
        return true;
    }
}
void inizia(int N)
{
    DSU(N);
}

int collega(int X,int Y)
{
    RN-=merge(X,Y);
    return RN;
}