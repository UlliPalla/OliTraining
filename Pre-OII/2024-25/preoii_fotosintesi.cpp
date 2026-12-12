#include <bits/stdc++.h>
#define ll long long
using namespace std;



int fotosintesi(int N, string S)
{
    ll sol_=0;
    map<array<ll,2>,ll> mp;
    //a-b   c-b;
    ll A,B,C;
    mp.insert({{0,0},-1});
    for(int i=0;i<N;i++)
    {
        if(S[i]=='A')
        {
            A+=1;
        }
        else if(S[i]=='B')
        {
            B+=1;
        }
        else
        {
            C+=1;
        }
        ll X=A-C;
        ll Y=A-B;
        if(mp.count({X,Y}))
        {
            sol_=max(sol_,i-mp[{X,Y}]);
        }
        else
        {
            mp.insert({{X,Y},i});
        }
    }



    return sol_;



}