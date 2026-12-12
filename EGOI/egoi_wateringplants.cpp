#include <bits/stdc++.h>
#define ll long long
using namespace std;


int main()
{
    ifstream cin("input.txt");
    ll N,D;
    cin>>N>>D;
    vector<ll> t(N+1);
    for(int i=0;i<N;i++)
    {
        cin>>t[i];
    }
    vector<array<ll,2>> ls(N+1,{0,0});// last upd // cur cost
    vector<ll> a(N+1,-1);//sqitch
    for(int i=1;i<N;i++)
    {
        if(t[i-1]>t[i])
        {
            a[i]=0;
        }
    }
    for(int i=1;i<=D;i++)
    {
        char s;
        cin>>s;
        if(s=='?')
        {
            ll x;
            cin>>x;
            cout<<ls[x][1]+(1+a[x])*(i-ls[x][0])<<"\n";
        }
        else
        {
            ll x,tn;
            cin>>x>>tn;
            if(x+1<N)
            {
                if(tn<=t[x+1] and t[x]>t[x+1])
                {
                    a[x+1]=-1;
                    ls[x+1][1]+=(i-ls[x+1][0]);             
                }
                if(tn>t[x+1] and t[x]<=t[x+1])
                {
                    a[x+1]=0;
                    ls[x+1][0]=i;
                }
            }
            if(x>0)
            {
                if(tn<t[x-1] and t[x]>=t[x-1])
                {
                    a[x]=0;
                    ls[x][0]=i;
                }
                if(tn>=t[x-1] and t[x]<t[x-1])
                {
                    a[x]=-1;
                    ls[x][1]+=(i-ls[x][0]); 
                }
            }
            t[x]=tn;
        }

    }
}