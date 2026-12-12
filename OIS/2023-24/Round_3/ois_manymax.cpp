#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll MOD=1e9+7;
const int MAX_INT=2*1e5;
vector<ll> tree(4*MAX_INT);


void build(ll v,ll tl ,ll tr,vector<ll> &copy)
{
    if(tl>tr)
    {
        return;
    }
    else if(tl==tr)
    {
        tree[v]=copy[tl];
    }
    else
    {
        ll tm=(tl+tr)/2;
        build(2*v,tl,tm,copy);
        build(2*v+1,tm+1,tr,copy);
        tree[v]=max(tree[2*v],tree[2*v+1]);
    }
}


ll query(ll v,ll tl ,ll tr,ll l ,ll r)
{
    if(l>r)
    {
        return -1;
    }
    else if(tl==l and tr==r)
    {
        return tree[v];
    }
    else
    {
        ll tm=(tr+tl)/2;
        return max(query(2*v,tl,tm,l,min(r,tm)),query(2*v+1,tm+1,tr,max(l,tm+1),r));
    }
}



















ll fast_exp(ll base,ll exp,ll MOD)
{
    ll sol_=1;
    while(exp>0)
    {
        if(exp%2==1)
        {
            sol_=(sol_*base)%MOD;
        }
        base*=base;
        base%=MOD;
        exp/=2;
    }
    
    return sol_%MOD;
}

int main()
{
    ifstream cin("input.txt");
    ll N,Q;
    cin>>N>>Q;
    vector<ll> V(N);
    vector<ll> pref(N+1);
    pref[0]=1;
    for(int i=0;i<N;i++)
    {
        cin>>V[i];
        pref[i+1]=(pref[i]*V[i])%MOD;
    }
    build(1,0,N-1,V);
    for(int i=0;i<Q;i++)
    {
        ll L,R,K;
        cin>>L>>R>>K;
        if(K==(R-L+1))
        {
            cout<<(pref[R+1]*fast_exp(pref[L],MOD-2,MOD))%MOD<<"\n";
        }
        else if(K==1)
        {
            cout<<query(1,0,N-1,L,R)<<"\n";
        }
        else
        {
            vector<ll> P;
            for(int i=L;i<=R;i++)
            {
                P.push_back(V[i]);
            }
            ll sol_=1;

            sort(P.rbegin(),P.rend());
            for(int i=0;i<K;i++)
            {
                sol_*=P[i];
                sol_%=MOD;
            }
            cout<<sol_<<"\n";
        }

    }
}
