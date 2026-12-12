#include <bits/stdc++.h>
#define ll long long
using namespace  std;

struct Node
{
    ll sum_;
    ll max_;
};

vector<Node> tree;

void init_tree(ll N)
{
    tree.assign(4*N+4,{0,0});
    return;
}

ll sur(ll v,ll tl,ll tr,ll M)
{
    ll tm=(tr+tl)/2;
    if(tree[v].max_<=M)
    {
        return 0;
    }
    else if(tl==tr)
    {
        return tree[v].sum_;
    }
    if(tree[2*v+1].max_<=M)
    {
        return sur(2*v,tl,tm,M );
    }
    else
    {
        return tree[v].sum_-tree[2*v+1].sum_+sur(2*v+1,tm+1,tr,M);
    }
}

void merge(ll v,ll tl,ll tr)
{
    ll tm=(tl+tr)/2;
    tree[v].max_=max(tree[2*v+1].max_,tree[2*v].max_);
    tree[v].sum_=tree[2*v+1].sum_+sur(2*v,tl,tm,tree[2*v+1].max_);

}

void build(ll v,ll tl,ll tr,vector<ll> &copy)
{
    if(tl==tr)
    {
        tree[v].sum_=copy[tl];
        tree[v].max_=copy[tl];
        return;
    }
    else
    {
        ll tm=(tl+tr)/2;
        build(2*v,tl,tm,copy);
        build(2*v+1,tm+1,tr,copy);
        merge(v,tl,tr);
        return;
    }
}

void update(ll v,ll tl,ll tr,ll idx_,ll val_)
{
    if(tl==tr)
    {
        tree[v].max_=val_;
        tree[v].sum_=val_;
        return;
    }
    else
    {
        ll tm=(tr+tl)/2;
        if(idx_<=tm)
        {
            update(2*v,tl,tm,idx_,val_);
        }
        else
        {
            update(2*v+1,tm+1,tr,idx_,val_);
        }
        merge(v,tl,tr);
        return;
    }
}

int main()
{
    ifstream cin("input.txt");
    ll N,Q;
    cin>>N>>Q;
    
    vector<ll> copy(N);
    for(int i=0;i<N;i++)
    {
        cin>>copy[i];
    }
    init_tree(N);
    build(1,0,N-1,copy);
    for(int i=0;i<Q;i++)
    {
        ll idx_,x;
        cin>>idx_>>x;
        update(1,0,N-1,idx_,x);
        cout<<tree[1].sum_<<" \n";
    }
}