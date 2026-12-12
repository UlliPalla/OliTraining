#include <bits/stdc++.h>
#define ll long long
using namespace std;


ll query(vector<ll> &nbit, vector<ll> &prefxor)
{
    ll max_=0;
    for(int i=0;i<31;i++)
    {
        if(prefxor[i]!=0)
        {
            max_=max(max_,nbit[i]);
        }
        else
        {
            max_=max(max_,nbit[i]-1);
        }
    }
    return max_;
}
int main()
{
    ifstream cin("input.txt");
    ll N,Q;
    cin>>N>>Q;
    vector<ll> a(N);
    vector<ll> prefxor(31,0);
    vector<ll> nbit(31,0);
    for(int i=0;i<N;i++)
    {
        cin>>a[i];
        for(int b=0;b<31;b++)
        {
            if(((a[i]>>b)&1)==1)
            {
                nbit[b]+=1;
                prefxor[b]^=a[i];
            }
        }
    }
    for(int i=0;i<31;i++)
    {
        //cout<<nbit[i]<<" ";
    }

    //cout<<"\n";
    cout<<query(nbit,prefxor)<<"\n";
    for(int q=0;q<Q;q++)
    {
        ll x,idx_;
        cin>>idx_>>x;
        idx_-=1;
        for(int i=0;i<31;i++)
        {
            if(((a[idx_]>>i)&1)==1)
            {
                prefxor[i]^=a[idx_];
                nbit[i]-=1;
            }
            if(((x>>i)&1)==1)
            {
                prefxor[i]^=x;
                nbit[i]+=1;
            }
        }
        a[idx_]=x;
        for(int i=0;i<31;i++)
        {
            //cout<<nbit[i]<<" ";
        }

        //cout<<"\n";
        cout<<query(nbit,prefxor)<<"\n";


    }




}