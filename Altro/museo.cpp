#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll MAX_N=2*1e5;
vector<ll> tree(4*MAX_N,0);
ll RN;
void build(ll v,ll tl ,ll tr,vector<int> &copy)
{
    if(tl==tr)
    {
        tree[v]=copy[tl];
        return;
    }
    else
    {
        ll tm=(tl+tr)/2;
        build(2*v,tl,tm,copy);
        build(2*v+1,tm+1,tr,copy);
        tree[v]=max(tree[2*v],tree[2*v+1]);
        return;
    }
}

void update(ll v,ll tl,ll tr,ll idx_,ll val_)
{
    if(tl==tr)
    {
        tree[v]=val_;
        return ;
    }
    else
    {
        ll tm=(tl+tr)/2;
        if(tm>=idx_)
        {
            update(2*v,tl,tm,idx_,val_);

        }
        else
        {
            update(2*v+1,tm+1,tr,idx_,val_);
        }
        tree[v]=max(tree[2*v],tree[2*v+1]);
        return;
    }
}


ll query(ll v,ll tl ,ll tr,ll l ,ll r)
{ 
    if(l>r)
    { 
        return -1e14;
    }
    else if(tl==l and tr==r)
    { 
        return tree[v];
    }
    else
    {
        ll tm=(tl+tr)/2;
        return max(query(2*v,tl,tm,l,min(r,tm)),query(2*v+1,tm+1,tr,max(l,tm+1),r));
    }
}

void inizia(int N, vector<int> A)
{
    RN=N;
    build(1,0,RN-1,A);

}

void aggiorna(int P, int X)
{
    update(1,0,RN-1,P,X);
}

int massimo(int L, int R)
{
    return query(1,0,RN-1,L,R);
}