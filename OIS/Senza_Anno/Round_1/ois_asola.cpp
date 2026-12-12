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
        ll N,L,K;
        cin>>N>>L>>K;
        vector<ll> a(N);
        for(int i=0;i<N;i++)
        {
            cin>>a[i];
        }
        bool gd=false;
        a.push_back(L);
        sort(a.begin(),a.end());
        for(int i=0;i<N;i++)
        {
            if(a[i+1]-a[i]>=2*K)
            {
                gd=true;
                cout<<"YES\n";
                break;  
            }
        }
        if((a[0]>=K  and !gd))
        {
            gd=true;
            cout<<"YES\n";
        }
        if(!gd)
        {
            cout<<"NO\n";
        }
    }
}