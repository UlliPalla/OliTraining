#include <bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
    ifstream cin("input.txt");
   
    ll N, T, K;
    ll C=1;
    cin>>N>>T>>K;
    vector<ll> a(T);
    for (int i=0; i<T; i++)
    {
        cin>>a[i];
    }
    ll big_=ceil(67*(double)N/100);
    ll L=0;
    ll cur_=0;
    for(int R=0;R<T;R++)
    {
        if(a[R]>=big_)
        {
            cur_+=1;
        }
        else
        {
            L=R+1;
            cur_=0;
        }
        if(cur_==K)
        {
            cout<<L+1;
            return 0;
        }
    }
    cout<<-1;
}