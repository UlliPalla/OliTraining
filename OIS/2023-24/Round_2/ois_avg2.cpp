#include <bits/stdc++.h>
#define ll long long
using namespace std;



bool cheack(ll N,ll K,ll C,vector<ll> &p)
{
    ll sum_min=0;
    ll sum_max=0;
    for(int i=0;i<N;i++)
    {
        sum_min+=(max((ll)1,p[i]-C));
        sum_max+=(p[i]+C);
    }
    if(sum_min<=N*K and N*K<=sum_max)
    {
        return true;
    }
    else
    {
        return false;
    }
}


int main()
{
    ifstream cin("input.txt");
    ll N,K;
    cin>>N>>K;
    vector<ll> p(N);
    ll max_=0;
    for(int i=0;i<N;i++)
    {
        cin>>p[i];
        max_= max(max_,p[i]);
    }
    ll sol_=0;
    ll L=0;
    ll R=max_+1;
    while(L<=R)
    {
        ll tm=(R+L)/2;
        if(cheack(N,K,tm,p))
        {
            sol_=tm;
            R=tm-1;
        }
        else
        {
            L=tm+1;
        }

    }
    cout<<sol_;


    



}

