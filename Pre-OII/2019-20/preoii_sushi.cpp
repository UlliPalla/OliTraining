#include <bits/stdc++.h>
#define ll long long
using namespace std;

int sushi(int N, int B, vector<int> A)
{   
    vector<vector<bool>> E(N,vector<bool> (B+1,false));
    vector<vector<ll>> DP(N,vector<ll> (B+1,0));
    sort(A.begin(),A.end());
    for(int j=0;j<=floor(B/A[0]);j++)
    {
        E[0][B-j*A[0]]=true;
        DP[0][B-j*A[0]]=j;
    }
    ll best_=LONG_LONG_MAX;
    
    for(int i=1;i<N;i++)
    {
        for(int x=B;x>=0;x-=A[i-1])// potrei fare -A{i-1} [er abbatere la comepsstia am ho still unworsta case ]
        {
            if(E[i-1][x])
            {
                for(ll j=0;j<=floor(x/A[i]);j++)
                {
                    if(DP[i][x-j*A[i]]==0)
                    {
                        DP[i][x-j*A[i]]=max(DP[i-1][x],j);
                    }
                    else
                    {
                        DP[i][x-j*A[i]]=min(max(DP[i-1][x],j),DP[i][x-j*A[i]]);
                    }
                    E[i][x-j*A[i]]=true;
                    if(x-j*A[i]==0 )
                    {
                        best_=min(DP[i][x-j*A[i]],best_);
                    }
                }
            }
        }
        //cout<<i<<" ";
    }
    if(N==1)
    {
        if(B%A[0]==0)
        {
            return B/A[0];
        }
        else
        {
            return -1;
        }
    }
    return (int)best_;
}