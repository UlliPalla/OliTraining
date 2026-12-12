#include <bits/stdc++.h>
#define ll long long
using namespace std;


int main()
{
    ifstream cin("input.txt");
    ll N;
    cin>>N;
    for(int i=0;i<N;i++)
    {
        ll x;
        cin>>x;
        cout<<(ll)((2*x)-(1LL<<(((ll)__lg(x))+1))+1)<<"\n";
    }
}