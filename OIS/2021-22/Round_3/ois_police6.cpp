#include <bits/stdc++.h>
#define ll long long
using namespace std; 


int main()
{
    ifstream cin("input.txt");
    ll N,M,L;
    cin>>N>>M>>L;
    vector<array<ll,2>> sl;
    ll d;
    for(int i=0;i<N;i++)
    {
        ll x;
        cin>>x;
        sl.push_back({max(0LL,x-M-1),1});
        sl.push_back({min(L+1,x+M+1),-1});
        d=x;
    }
    if(N==1)
    {
        if(d-M<=0 and d+M>=L)
        {
            cout<<1;
            return 0;
        }  

        cout<<0;
        return 0;
    }
    ll cur_=0;
    ll min_=N+1;
    sort(sl.begin(),sl.end());
    for(auto [x,s]:sl)
    {
        if(x==L+1)
        {
            break;
        }
        cur_+=s;
        if(x==0)
        {
            min_=cur_;
        }
        min_=min(cur_,min_);
    }
    cout<<min_;
}