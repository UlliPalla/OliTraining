#include <bits/stdc++.h>
#define ll long long
using namespace std;




ll cheack(vector<ll> &V,vector<ll> &pref,ll X,ll N)
{
    ll sol_=0;
    for(int i=0;i<N;i++)
    {
        auto it=upper_bound(pref.begin(),pref.end(),X+pref[i]);
        ll idx_=distance(pref.begin(),it)-1;
        sol_+=(idx_-i);
    }
    return sol_;
}


int main()
{
    ifstream cin("input.txt");
    ll N,K;
    cin>>N>>K;
    vector<ll> V(N);
    ll sum_=0;
    vector<ll> pref(N+1,0);
    for(int i=0;i<N;i++)
    {
        cin>>V[i];
        pref[i+1]=pref[i]+V[i];
        sum_+=V[i];
    }
    ll cost_=0;
    ll L=1;
    ll R=sum_;
    
    while(L<=R)
    {
        ll tm=(R+L)/2;
        if(cheack(V,pref,tm,N)>=K)
        {
            cost_=tm;
            R=tm-1;
       
        }
        else
        {
            L=tm+1;
        }
    }
    ll num_=cheack(V,pref,cost_-1,N);
    //cout<<num_;
    L=0;
    R=0;
    ll d=K-num_;
    ll p_=0;
    sum_=V[0];
    while(R<N)
    {
        while(sum_<cost_)
        {
           R+=1;
           sum_+=V[R];
        }
        while(sum_>cost_)
        {
           sum_-=V[L];
           L+=1;
        }
        if(sum_==cost_)
        {
            d-=1;



            sum_-=V[L];
            L+=1;
            if(d==0)
            {
                cout<<L-1<<" "<<R;
                break;
            }
        }
        
    }
        
   
    




}