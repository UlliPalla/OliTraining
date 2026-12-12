#include <bits/stdc++.h>
#define ll long long
using namespace std;

ll compute(ll N) 
{
    ll tot_=0;
    ll L=1;
    while(L<=N)
    {
        ll R=floor(N/(floor(N/L)));
        tot_+=(R-L+1)*floor(N/L);
        L=R+1;
    }
    return tot_;
}
