#include <bits/stdc++.h>
#define ll long long
using namespace std;
vector<ll> X;
vector<ll> V;
void pv(vector<ll> &a)
{
    for(int i=0;i<a.size();i++)
    {
        cout<<a[i]<<" ";
    }
    cout<<"\n";
}

bool cheack(vector<ll> &P,vector<ll> &X,ll Y,ll K,ll T)
{
    if(P[0]>Y+T)
    {
        return false;
    }
    ll idx_=upper_bound(P.begin(),P.end(),Y,greater<ll>())-P.begin()-1;
    ll W=X[idx_]+(P[idx_]-Y)*(idx_+1);
    if(W>K*T)
    {   
        return false;
    }
    return true;
}


void acquista(int N, vector<int> P)
{
    V.assign(N,0);
    X.assign(N,0);
    for(int i=0;i<N;i++)
    {
        V[i]=P[i];
    }
    sort(V.rbegin(),V.rend());
    for(int i=0;i<N-1;i++)
    {
        X[i+1]=X[i]+(i+1)*(V[i]-V[i+1]);
    }
}


int ispeziona(int K, int T)
{
    ll sol_=0;
    ll L=0;
    ll R=V[0];
    while(L<=R)
    {
        ll tm=(L+R)/2;
        if(cheack(V,X,tm,K,T))
        {
            R=tm-1;
            sol_=tm;
        }
        else
        {
            L=tm+1;
        }
    }
    return sol_;
}