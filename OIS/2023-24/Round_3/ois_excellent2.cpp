#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MAX_N=2*1e5+10;
vector<ll> fact(MAX_N);
vector<ll> invfact(MAX_N);
ll MOD=1e9+7;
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

ll bino(ll a,ll b,ll MOD)
{
    ll sol_=1;
    sol_*=fact[a];
    sol_=(sol_*invfact[b])%MOD;
    sol_=(sol_*invfact[a-b])%MOD;

    return sol_;
}




int main()
{
    ifstream cin("input.txt");
    int T;
    cin>>T;
    fact[0]=1;

    for(int i=0;i<MAX_N-1;i++)
    {
        fact[i+1]=(fact[i]*(i+1))%MOD;
        
    }
    for(int i=0;i<MAX_N;i++)
    {
        invfact[i]=(fast_exp(fact[i],MOD-2,MOD))%MOD;;
    }
    for(int t=0;t<T;t++)
    {
        ll N;
        cin>>N;
        ll a=(3-(N%3))%3;
        ll sol_=0;
        for(int j=a;j<=N;j+=3)
        {
            sol_=(sol_+bino(N,j,MOD))%MOD;
        }
        cout<<sol_<<"\n";


    }
    return 0;
}