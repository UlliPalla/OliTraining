#include <bits/stdc++.h>
#define ll long long
using   namespace std;

ll get_min(ll N,vector<vector<ll>> &table, int L,int R)
{
    ll log_=log2((R-L+1));
    return min(table[L][log_],table[R-(1<<log_)+1][log_]);
}




int main()
{
    ifstream cin("input.txt");
    ll N,K;
    cin>>N>>K;
    ll min_=LONG_LONG_MAX;
    vector<ll> a(N);
    for(int i=0;i<N;i++)
    {
        cin>>a[i];
        min_=min(min_,a[i]);
    }
    if(K==1)
    {
        cout<<min_;
    }
    else if(K==2)
    {
        cout<<min_+max(a[0],a[N-1]);
    }
    else
    {
        ll LOG=30;
        vector<vector<ll>> table(N,vector<ll> (LOG+1,LONG_LONG_MAX));
        for(int i=0;i<N;i++)
        {
            table[i][0]=a[i];
        }
        for(int step=0;step<LOG;step++)
        {
            for(int i=0;i<N;i++)
            {
                ll p_=1<<step;
                if(i+p_<N)
                {
                    table[i][step+1]=min(table[i+p_][step],table[i][step]);
                }
                else
                {
                    table[i][step+1]=table[i][step];
                }
            }
        }
       
        vector<vector<ll>> DP(N+1,vector<ll> (K+1,0));
        ll INF=1e14;
        for(int i=0;i<=N;i++)
        {
            DP[i][0]=-INF;
        }
        DP[0][0]=0;
        for(int i=1;i<=N;i++)
        {   
            for(int k=1;k<=K and k<=i;k++)
            {
                ll best_=-INF;
                for(int j=0;j<i;j++)
                {
                    if(DP[j][k-1]==-INF)
                    {
                        continue;
                    }
                    best_=max( DP[j][k-1] + get_min(N,table,j,i-1) , best_);
                }
                DP[i][k]=best_;
            }

        }
        
       cout<<DP[N][K];
    }
}