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
    sort(a.rbegin(),a.rend());
    for(int i=0;i<N-3;i++)
    {
        if(a[i]<a[i+1]+a[i+2]+a[i+3])
        {
        
            cout<<a[i]<< " "<< a[i+1]<< " "<< a[i+2]<<" "<<a[i+3];
            return 0;
        }
    }
    cout<<-1;



}