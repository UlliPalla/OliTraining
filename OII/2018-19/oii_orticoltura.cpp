#include <bits/stdc++.h>
#define ll long long
#define MAXN 1000000
using namespace std;

static int WT[MAXN][2];
static int Costo = 0;
static int K = 0;
struct seed
{
    ll X;
    ll P;
    
};
struct seg
{
    ll L;
    ll R;
};

void posiziona(int W, int T);

void budget(int B);
void irriga_2(int C, int N, vector<int>& X, vector<int>& P)
{
    vector<array<ll,2>> S;
    vector<bool> dif(N);
    ll K_=C+P[0];
    ll L=0;
    ll idx_=0;
    ll tot_=0;
    sort(X.begin(),X.end());
    //X.push_back(1e9);
    vector<ll> pos;
    //cout<<K;
    while(L<N)
    {
        ll x=L;
        while(L+1<N and K_>((ll)(X[L+1]-X[L])/2))
        {
            L+=1;   
        }
        posiziona((ll)(X[L]+X[x])/2,(ll)(X[L]-X[x])/2+P[0]);
        
        tot_+=((ll)(X[L]-X[x]))/2+K_;
        L+=1;       
    }
    //cout<<tot_;
    budget((ll)tot_);
}
void irriga(int C, int N, vector<int>& X, vector<int>& P)
{
    
    vector<seed> S(N);
    vector<seg> T(N);
    for(int i=0;i<N;i++)
    {
        S[i].X=X[i];
        S[i].P=P[i];
        T[i].L=(X[i]-P[i]);
        T[i].R=(X[i]+P[i]);
    }
    sort(T.begin(),T.end(),[](auto &a,auto &b)
    {
        if(a.L!=b.L)
        {
          return a.L<b.L;  
        }
        else
        {
            return a.R>b.R;
        }
    });

    for(int i=0;i<N;i++)
    {
        //cout<<T[i].L<<" "<<T[i].R<<"\n";
    }
    ll max_=-LONG_LONG_MAX;
    vector<seg> good;
    for(auto [l,r]:T)
    {  
        if(r>max_)
        {
            max_=max(r,max_);
            good.push_back({l,r});
        }
    }
    //DP
    vector<ll> prev(N,-1);
    ll seed_=good.size();
    vector<ll> DP(seed_,0);
    ll min_=-good[0].L/2;
    ll min_idx=-1;
    for(int i=0;i<seed_;i++)
    {
        DP[i]=min_+C+good[i].R/2;
        prev[i]=min_idx;
        if(i+1==seed_)
        {
            continue;
        }
        if(min_>DP[i]-good[i+1].L/2)
        {
            min_idx=i;
            min_=DP[i]-good[i+1].L/2;
        }
    }
    budget(DP[seed_-1]);
    //cout<<seed_-1;
    ll cur_=seed_-1;
    while(cur_>=0)
    {
        posiziona((good[cur_].R+good[prev[cur_]+1].L)/2,(good[cur_].R-good[prev[cur_]+1].L)/2);
        cur_=prev[cur_];
        //cout<<(good[cur_].R+good[prev[cur_]+1].L)/2<<(good[cur_].R-good[prev[cur_]+1].L)/2;
    }
    
    //cout<<DP[seed_-1];
}