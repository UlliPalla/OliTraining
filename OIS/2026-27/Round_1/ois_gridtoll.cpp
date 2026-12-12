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
        ll a,b,c;
        cin>>a>>b>>c;
        if(c== (a-1+(b-1)*a))
        {
            cout<<"YES\n";
        }
        else
        {
            cout<<"NO\n";
        }
    }
}