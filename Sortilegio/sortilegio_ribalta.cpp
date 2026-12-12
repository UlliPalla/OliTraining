#include <iostream>
#include <string>
#include <bits/stdc++.h>
#define ll long long
using namespace std;

int ribalta(int N, string S) {
    ll max_=LONG_LONG_MIN;
    vector<ll> C;
    C.push_back(0);
    for(int i=1;i<N+1;i++)
    {
        if(S[i-1]=='0')
        {
            C.push_back(C[i-1]+1);
        }
        else
        {
            C.push_back(C[i-1]);
        }
    }
    
    vector<ll> D;
    D.push_back(0);
    for(int i=1;i<N+1;i++)
    {
        if(S[N-i]=='1')
        {
            D.push_back(D[i-1]+1);
        }
        else
        {
            D.push_back(D[i-1]);
        }
    }
    reverse(D.begin(),D.end());
    for(int i=0;i<N+1;i++)
    {
        ll p=C[i]+D[i];
        if(p>max_)
        {
            max_=p;
        }

    }
    return max_;
}
