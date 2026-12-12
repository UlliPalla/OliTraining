#include <bits/stdc++.h>
#pragma GCC optimize("O3")
#define ll long long
using namespace std;
ll MAX_N=2*1e5;
vector<ll> tree(4*MAX_N,0);

void update(ll v,ll tl,ll tr,ll idx_,ll val_)
{
    if(tl==tr)
    {
        tree[v]=val_;
        return;
    }
    else
    {
        ll tm=(tr+tl)/2;
        if(tm>=idx_)
        {
            update(2*v,tl,tm,idx_,val_);
        }
        else
        {
            update(2*v+1,tm+1,tr,idx_,val_);
        }
        tree[v]=tree[2*v]+tree[2*v+1];
        return;
    }
}

ll query(ll v,ll tl ,ll tr,ll l ,ll r)
{
    if(l>r)
    {
        return 0;
    }
    else if(tl==l and tr==r)
    {
        return tree[v];
    }
    else
    {
        ll tm=(tr+tl)/2;
        return query(2*v,tl,tm,l,min(r,tm))+query(2*v+1,tm+1,tr,max(l,tm+1),r);    
    }
}


ll count_inv(vector<ll> &a)
{
    ll sol_=0;
    ll N=a.size();
    ll max_=0;
    for(auto &x:a)
    {
       max_=max(x,max_);
    }
    tree.assign(2*max_,0);
    for(auto &x:a)
    {
       x/=2;
       sol_+=query(1,0,max_/2,x+1,max_/2);
       update(1,0,max_/2,x,1);
    }
    return sol_;
}

long long paletta_sort(int N, int V[])
{
    ll sol_=0;
    vector<ll> p;
    vector<ll> d;
    for(int i=0;i<N;i++)
    {
        if(i%2==1)
        {
            d.push_back(V[i]);
        }
        else
        {
            p.push_back(V[i]);
        }
    }
    for(auto &x:p)
    {
        if(x%2==1)
        {
            return -1;
        }
    }
    for(auto &x:d)
    {
        if(x%2==0)
        {
            return -1;
        }
    }
    return count_inv(p)+count_inv(d);
}