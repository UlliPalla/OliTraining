#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main()
{
    ifstream cin("input.txt");
    ll N,K;
    cin>>N>>K;
    vector<ll> a(N);
    for(int i=0;i<N;i++)
    {
        cin>>a[i];
    }

    ll sol_=1e14;
    sort(a.begin(),a.end());
    if(K==N)
    {
        cout<<0;
        return 0 ;
    }
    
    for(int i=0;i<=K;i++)
    {
        sol_=min(sol_,a[N+i-1-K]-a[i]);
    }   
    cout<<sol_;
}