#include <bits/stdc++.h>
#define ll long long
using namespace std;


ll fast_exp(ll b,ll e,ll MOD)
{
    ll sol_=1;
    while(e>0)
    {
        if(e%2==1)
        {
            sol_*=b;
            sol_%=MOD;
        }
        b*=b;
        b%=MOD;
        e/=2;
    }
    return sol_;
}
ll sum_N(ll N,ll MOD)
{
    return max((((fast_exp(26,N,MOD)-26+MOD)%MOD)*fast_exp(25,MOD-2,MOD)%MOD)%MOD,0LL);
}


int main()
{
    ll MOD=1e9+7;
    ifstream cin("input.txt");
    string S;
    cin>>S;

    ll N=S.length();
    
    ll sol_=sum_N(N,MOD);
    //cout<<sol_<<"\n";
    for(int i=0;i<N;i++)
    {
        ll alf=S[i]-'a';
        sol_+=(alf*(fast_exp(26,(N-i-1),MOD)))%MOD;
        sol_%=MOD;
        //cout<<sol_<<"\n";
    }
    cout<<sol_;

}