#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main()
{
    ifstream cin("input.txt");
    ll N;
    cin>>N;
    vector<ll> a(N);
    for(int i=0;i<N;i++)
    {
        cin>>a[i];
    }
    ll sol_=0;
    ll max_=0;
    for(int i=N-1;i>=0;i--)
    {
        if(max_>a[i])
        {
            sol_+=1;
        }
        max_=max(max_,a[i]);
    }
    cout<<sol_-1;
}