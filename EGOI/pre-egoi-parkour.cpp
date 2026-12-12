#include <bits/stdc++.h>
#define ll int
using namespace std;
const int MAX_INT=1e7+1;
ll INF=1e9;
vector<ll> tree(4*MAX_INT,INF);
void build(ll v,ll tl,ll tr,vector<ll>&copy )
{
    if(tl==tr)
    {
        tree[v]=copy[tl];
    }
    else 
    {
        ll tm=(tl+tr)/2;
        build(2*v,tl,tm,copy);
        build(2*v,tm+1,tr,copy);
    }
}
void push(ll v)
{
    if(tree[v]!=INF)
    {
        tree[2*v]=min(tree[2*v],tree[v]);
        tree[2*v+1]=min(tree[2*v+1],tree[v]);
        tree[v]=INF;
    }
}


void update(ll v,ll tl,ll tr,ll l ,ll r,ll val)
{
    if(l>tr or r<tl)
    {
        return;
    }
    else if(l<=tl and tr<=r)
    {
        tree[v]=min(val,tree[v]);
        return;
    }
    else
    {
        push(v);
        ll tm=(tl+tr)/2;
        update(2*v,tl,tm,l,min(r,tm),val);
        update(2*v+1,tm+1,tr,max(tm+1,l),r,val);
    }
}


ll query(ll v,ll tl,ll tr,ll idx)
{
    if(tl==tr)
    {
        return tree[v];
    }
    else
    {
        push(v);
        ll tm=(tl+tr)/2;
        if(tm<idx)
        {
            return query(2*v+1,tm+1,tr,idx);
        }
        else
        {
            return query(2*v,tl,tm,idx);
        }
    }
}




int salta(int N, vector<int> S, vector<int> A, vector<int> B)
{
    ll sol_=S[0];
    vector<int> DP(N);
    tree.assign(4*N+8,INF);
    for(int i=0;i<N;i++)
    {
        if(i==0)
        {
            sol_=S[0];
        }
        else
        {
            sol_=query(1,0,N,i);
        }
        sol_=max((ll)S[i],sol_);
        update(1,0,N,i+A[i],i+B[i],sol_);
    }   
    //cout<<query(1,0,N-1,N);
    return (int)query(1,0,N,N);
}
