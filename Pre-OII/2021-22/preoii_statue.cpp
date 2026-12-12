#include <bits/stdc++.h>
#define ll long long
using namespace std;
long long somma(int a, int b) ;
long long subarray_massimo(int a, int b);
long long subarray_minimo(int a, int b);

long long trova(int N)
{


    ll pos_=-1;
    ll L=0;
    ll R=N-1;
    while(L<=R)
    {
        ll m=(R+L)/2;
        if(somma(m,m)>=0)
        {
            pos_=m;
            L=m+1;
        }
        else
        {
            R=m-1;
        }
        //cout<<L<<" "<<R<<" \n";
    }
    //cout<<pos_;

    if(pos_==-1)
    {
        return 0LL;
    }
    int root=100;
    ll tot_=0;
    for(ll idx_=0;idx_<=pos_;idx_+=100)
    {
        ll end_=min(idx_+100-1,pos_);
        tot_+=somma(idx_,end_);
        //cout<<tot_<<" ";
    }
    return tot_;
}