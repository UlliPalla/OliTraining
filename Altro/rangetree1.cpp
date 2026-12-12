#include <bits/stdc++.h>
#define ll long long
using namespace std;
vector<ll> tree;
vector<ll> lazy;


void init_tree(ll N)
{
    tree.assign(4*N+4,0);
    lazy.assign(4*N+4,0);
    return;
}

void push(ll v,ll tl ,ll tr)
{
    if(tl==tr)
    {
        return;
    }
    else
    {
        if(lazy[v]!=0)
        {
            lazy[2*v]^=1;
            lazy[2*v+1]^=1;

            ll tm=(tl+tr)/2;
            ll sx=tm-tl+1;
            ll dx=tr-tm;
            tree[2*v]=sx-tree[2*v];
            tree[2*v+1]=dx-tree[2*v+1];
            lazy[v]=0;
        }
    }

}


void update_xor(ll v,ll tl,ll tr,ll l,ll r)
{
    if(l>r)
    {
        return;
    }
    else if(tl==l and tr==r)
    {
        tree[v]=(tr-tl+1)-tree[v];
        lazy[v]^=1;
        return;
    }
    else
    {
        push(v,tl,tr);
        ll tm=(tl+tr)/2;
        update_xor(2*v,tl,tm,l,min(tm,r));
        update_xor(2*v+1,tm+1,tr,max(l,tm+1),r);
        tree[v]=tree[2*v]+tree[2*v+1];
        return;
    }
}

ll query(ll v,ll tl,ll tr,ll l ,ll r)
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
        push(v,tl,tr);
        ll tm=(tr+tl)/2;
        return (query(2*v,tl,tm,l,min(tm,r))+query(2*v+1,tm+1,tr,max(l,tm+1),r));
    }
}

int main()
{
    ifstream cin("input.txt");
    ll N,Q;
    cin>>N>>Q;
    init_tree(N);
    for(int i=0;i<Q;i++)
    {
        ll s,a,b;
        cin>>s>>a>>b;
        if(s==0)
        {
            update_xor(1,0,N-1,a,b);
        }
        else
        {
            cout<<query(1,0,N-1,a,b)<<"\n";
        }
    }
}