#include <iostream>
#include <bits/stdc++.h>
#define ll long long
using namespace std;

const ll MOD =1e9+7;

ll power(ll base, ll exp) 
{
    ll res=1;
    base%=MOD; 
    
    while(exp>0) 
    {
        if(exp%2==1) 
        {
            res=(res*base)%MOD;
        }
        base=(base*base)%MOD;
        exp/=2;
    }
    return res;
}

ll inv(ll n) 
{
    return power(n,MOD-2);
}

vector<ll> fact, invFact;

void precomp(int maxVal) 
{
    fact.resize(maxVal+1);
    invFact.resize(maxVal+1);
    fact[0]=1;
    invFact[0]=1;
    
    for(int i=1; i<=maxVal; i++) 
    {
        fact[i]=(fact[i-1]*i)%MOD;
    }
    
    invFact[maxVal]=inv(fact[maxVal]);
    
    for(int i=maxVal-1; i>=1; i--) 
    {
        invFact[i]=(invFact[i+1]*(i+1))%MOD;
    }
}

ll nCr(ll n, ll k) 
{
    if(k<0 || k>n) 
    {
        return 0;
    }
    return fact[n]*invFact[k]%MOD*invFact[n-k]%MOD;
}

ll DR(ll N0, ll K0, ll P, ll R)
 {
    
    if(N0<K0 || K0<0) 
    {
        return 0;
    }
    
    if(K0==0 || K0==N0) 
    {
        return (R%P==0)?1:0;
    }

    vector<ll> pol(P,0);
    pol[0]=1;
    ll ip=inv(P);

    for(int j=1; j<=K0; ++j) 
    {
        int pw=(N0-j+1)%P;
        vector<ll> nxt(P,0);
        
        for(int x=0; x<P; ++x) 
        {
            nxt[x]=(pol[x]-pol[(x-pw+P)%P]+MOD)%MOD;
        }
        pol=nxt;
    }

    for(int j=1; j<=K0; ++j) 
    {
        int pw=j%P;
        
        ll cSum=0;
        for(int x=0; x<P; ++x) 
        {
            cSum=(cSum+pol[x])%MOD;
        }
        
        ll shift=(MOD-cSum)%MOD;
        shift=(shift*ip)%MOD;
        
        for(int x=0; x<P; ++x) 
        {
            pol[x]=(pol[x]+shift)%MOD;
        }

        vector<ll> nxt(P,0);
        nxt[0]=0; 
        int curr=0;
        
        for(int step=1; step<P; ++step) 
        {
            int prev=curr;
            curr=(curr+pw)%P;
            nxt[curr]=(nxt[prev]+pol[curr])%MOD;
        }
        pol=nxt;
    }

    ll cSum=0;
    
    for(int x=0; x<P; ++x) 
    {
        cSum=(cSum+pol[x])%MOD;
    }
    
    ll tSum=nCr(N0,K0);
    ll diff=(tSum-cSum+MOD)%MOD;
    ll fShift=(diff*ip)%MOD;

    return (pol[R%P]+fShift)%MOD;
}

int main() {
    ifstream cin("input.txt");
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll N, M, P, R;
    
    if (cin>>N>>M>>P>>R) 
    {
        ll n=N+M;
        ll k=N;
        precomp(n);

        ll n1=n/P;
        ll n0=n%P;
        ll k1=k/P;
        ll k0=k%P;

        ll tot=nCr(n,k);
        ll c=nCr(n1,k1);
        ll kmic=nCr(n0,k0);

        ll numA=(tot-(c*kmic)%MOD+MOD)%MOD;
        ll a=(numA*inv(P))%MOD;

        ll dr=DR(n0,k0,P,R);

        ll ans=((c*dr)%MOD+a)%MOD;

        cout<<ans<<"\n";
    }

    return 0;
}