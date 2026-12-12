#include <bits/stdc++.h>
#define ll long long
using namespace std;


int main()
{
    ifstream cin("input.txt");
    ll T;
    cin>>T;
    for(int t=0;t<T;t++)
    {
        ll N;
        cin>>N;
        vector<ll> a(N+1);
        for(int i=1;i<=N;i++)
        {
            cin>>a[i];
        }
        ll INF=1e14;
        vector<array<ll,3>> DP(N+1,{-INF,-INF,-INF});
        DP[0][0]=0;
        for(int i=1;i<=N;i++)
        {
            DP[i][0]=max({DP[i-1][0],DP[i-1][1]-a[i],DP[i-1][2]+a[i]});
            DP[i][1]=max(DP[i-1][1],DP[i-1][0]+a[i]);
            DP[i][2]=max(DP[i-1][2],DP[i-1][0]-a[i]);
        }
        cout<<DP[N][0]<<"\n";
    }
}