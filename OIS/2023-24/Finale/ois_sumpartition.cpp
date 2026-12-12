#include <bits/stdc++.h>
#define ll long long
using namespace std;

struct Node
{
    ll max_;
    ll idx_;
};

vector<Node> tree;

void init_tree(ll N)
{
    tree.assign(4*N+4,{0,0});
    return;
}

Node merge(Node a,Node b)
{
    if(a.max_>=b.max_) return a;
    return b;
}

void update(ll v,ll tl,ll tr,ll idx_,Node val_)
{
    if(tl==tr)
    {
        if(val_.max_>tree[v].max_)
        {
            tree[v]=val_;
        }
        return;
    }
    else
    {
        ll tm=(tl+tr)/2;
        if(idx_<=tm)
        {
            update(2*v,tl,tm,idx_,val_);
        }
        else
        {
            update(2*v+1,tm+1,tr,idx_,val_);
        }
        tree[v]=merge(tree[2*v],tree[2*v+1]);
        return;
    }
}

Node query(ll v,ll tl,ll tr,ll l,ll r)
{ 
    if(l>r)
    {
        return {0,0};
    }
    else if(tl==l and tr==r)
    {
        return tree[v];
    }
    else
    {
        ll tm=(tl+tr)/2;
        return merge(query(2*v,tl,tm,l,min(tm,r)),query(2*v+1,tm+1,tr,max(l,tm+1),r));
    }
}

int main()
{
   
    ifstream cin("input.txt");
    ll N,M,K;
    cin>>N>>M>>K;
 
    vector<ll> p_a(N+1,0);
    vector<ll> p_b(M+1,0);
    vector<ll> a(N);
    vector<ll> b(M);
    unordered_map<ll,ll> mp;
    
    for(int i=0;i<N;i++)
    {
        cin>>a[i];
        p_a[i+1]=p_a[i]+a[i];
    }
    for(int i=0;i<M;i++)
    {
        cin>>b[i];
        p_b[i+1]=p_b[i]+b[i];
    }
    
    if(p_a[N]!=p_b[M])
    {
        cout<<-1;
        return 0;
    }
    
    for(int i=0;i<=M;i++)
    {
        mp[p_b[i]]=i;
    }
    
    vector<ll> V(N+1,-1);
    for(int i=0;i<=N;i++)
    {
        if(mp.count(p_a[i]))
        {
            V[i]=mp[p_a[i]];
        }
    }
    
    if(V[N]!=M)
    {
        cout<<-1;
        return 0;
    }
    
    vector<ll> LIS(N+1,0);
    vector<ll> parent(N+1,0);
    init_tree(M);
    
    for(int i=1;i<=N;i++)
    {
        if(V[i]==-1)
        {
            continue;
        }
        Node best={0,0};
        if(V[i]>0)
        {
            best=query(1,0,M,0,V[i]-1);
        }
        parent[i]=best.idx_;
        LIS[i]=best.max_+1;
        update(1,0,M,V[i],{LIS[i],i});
    }
    
    if(LIS[N]<K)
    {
        cout<<-1;
        return 0;
    }
    
    vector<ll> t_a;
    vector<ll> t_b;
    ll curr=parent[N];
    
    while(curr>0)
    {
        t_a.push_back(curr);
        t_b.push_back(V[curr]);
        curr=parent[curr];
    }
    
    reverse(t_a.begin(),t_a.end());
    reverse(t_b.begin(),t_b.end());
    
    for(int i=0;i<K-1;i++)
    {
        cout<<t_a[i];
        if(i!=K-2)
        { 
            cout<<" ";
        }
    }
    cout<<"\n";
    
    for(int i=0;i<K-1;i++)
    {
        cout<<t_b[i];
        if(i!=K-2)
        {
            cout<<" ";
        }
    }
    cout<<"\n";

    return 0;
}