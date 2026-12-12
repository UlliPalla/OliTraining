#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MAX_N=2*1e5+1;
vector<ll> tree(4*MAX_N+5);
vector<ll> lazy_add(4*MAX_N+5,0);

void push(ll v,ll tl,ll tr)
{
    if(tl==tr)
    {
        return;
    }
    else
    {
        if(lazy_add[v]!=1e14)
        {
            lazy_add[2*v]=min(lazy_add[v],lazy_add[2*v]);
            lazy_add[2*v+1]=min(lazy_add[v],lazy_add[2*v+1]);

            tree[2*v]=min(tree[2*v],lazy_add[v]);
            tree[2*v+1]=min(tree[2*v+1],lazy_add[v]);
            lazy_add[v]=1e14;
        }
    }

}


void update_set(ll v, ll tl ,ll tr,ll l ,ll r,ll val)
{
    if(l>r)
    {
        return;
    }
    if(tl==l and r==tr)
    {
        tree[v]=min(tree[v],val);
        lazy_add[v]=min(lazy_add[v],val);
        return;
    }
    else
    {
        push(v,tl,tr);
        ll tm=(tl+tr)/2;
        update_set(2*v,tl,tm,l,min(r,tm),val);
        update_set(2*v+1,tm+1,tr,max(tm+1,l),r,val);
        tree[v]=min(tree[2*v],tree[2*v+1]);
    }
}

ll query(ll v,ll tl,ll tr,ll l ,ll r)
{
    if(l>r)
    {
        return 1e14;

    }
    else if(tl==l and tr==r)
    {
        return tree[v];
    }
    else
    {
        push(v,tl,tr);
        ll tm=(tl+tr)/2;
        return min(query(2*v,tl,tm,l,min(r,tm)),query(2*v+1,tm+1,tr,max(tm+1,l),r));
    }
}


int main()
{
    ifstream cin("input.txt");
    ll N;
    cin>>N;
    vector<ll> b(N);
    vector<ll> S(N);
    for(int i=0;i<N;i++)
    {
        cin>>b[i];
    }
    for(int i=0;i<N;i++)
    {
        cin>>S[i];
    }
    vector<ll> dx(N);
    for(int i=N-1;i>=0;i--)
    {
        if(S[i]==-1)
        {
            dx[i]=i;
        }
        else
        {
            dx[i]=dx[S[i]];
        }
    }
    for(int i=0;i<N;i++)
    {
        //cout<<dx[i]<<" ";
    }
    //cout<<"\n";

    tree.assign(4*N+4,1e14);
    lazy_add.assign(4*N+4,1e14);

    update_set(1,0,N-1,0,0,0);
    for(int i=0;i<N;i++)
    {
        ll cur_=query(1,0,N-1,i,i);
        update_set(1,0,N-1,dx[i],dx[i],cur_);
        if(S[i]!=-1)        
        {
            continue;
        }
        else
        {
            update_set(1,0,N-1,i+1,min(i+b[i],N-1),cur_+1);
           
        }

    }
    ll sol_=query(1,0,N-1,N-1,N-1);
    if(sol_==1e14)
    {
        cout<<-1;
        return 0;
    }
    cout<<sol_;
}