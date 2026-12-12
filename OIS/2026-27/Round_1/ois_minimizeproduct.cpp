#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll MOD=998244353;

ll fast_exp(ll b,ll e)
{
    b%=MOD;
    if(b<0)
    {
        b+=MOD;
    }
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

ll inv(ll N)
{
    return fast_exp(N,MOD-2);
}

ll G(ll X,ll K)
{
    if(X%MOD==1)
    {
        return (K+1)%MOD;
    }
    return (fast_exp(X,K+1)-1+MOD)%MOD*inv(X-1)%MOD;
}

struct t
{
    ll z,n;
};


int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
    ifstream cin("input.txt");
    ll N,Q;
    cin>>N>>Q;
    vector<t> pref(N+1);
    vector<ll> a(N);
    for(int i=0;i<N;i++)
    {
        cin>>a[i];
        pref[i+1]=pref[i];
        if(a[i]==0)
        {
            pref[i+1].z=pref[i].z+1;
        }
        if(a[i]<0)
        {
            pref[i+1].n=pref[i].n+1;
        }
    }
    for(int i=0;i<Q;i++)
    {
        ll L,R,K;
        cin>>L>>R>>K;
        if(K==0)
        {
            cout<<1<<"\n";
            continue;
        }
        ll X=((R-L+1)*(R-L+2)/2);
        ll le=(R-L+1);
        ll D=(le/2+1)*(le-le/2);
        ll P=X-D;
        ll A=(P+D);
        ll B=(P-D);
        if(pref[R+1].z-pref[L].z>0)
        {
            cout<<G(X,K)<<"\n";
            continue;
        }
        if((pref[R+1].n-pref[L].n)%2==0)//pos
        {
            cout<<((G(A,K)%MOD-G(B,K)%MOD+MOD)%MOD)*499122177%MOD<<"\n";
        }
        else
        {
            cout<<((G(A,K)%MOD+G(B,K)%MOD+MOD)%MOD)*499122177%MOD<<"\n";
        }

    }
}