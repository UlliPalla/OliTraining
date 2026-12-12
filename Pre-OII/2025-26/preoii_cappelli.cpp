#include <bits/stdc++.h>
#define ll long long
using namespace std;

long long acquista(int N, int M, int L, vector<int> X, vector<int> T)
{
    sort(X.rbegin(),X.rend());
    sort(T.begin(),T.end());
    multiset<ll> T_;
    for(int i=0;i<M;i++)
    {
        T_.insert(T[i]);
    }
    ll sol_=0;
    ll i=0;
    ll idx_=0;
    for(int i=0;i<N;i++)
    {
        auto it=T_.lower_bound(X[i]);
        if(it!=T_.end() )
        {
            //cout<<*it<<" "<<X[i]<<"\n";
            sol_+=(L-min((ll)L,*it-X[i]));
            T_.erase(it);
           //O(N)
            
            //cout<<X[i]<<"\n";
        }
        idx_+=1;
       
    }
    return sol_;
}