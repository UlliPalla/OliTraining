#include <bits/stdc++.h>
#define ll long long
using namespace std;
vector<ll> parent;
vector<ll> siz;
ll sol_;
void DSU(ll N)
{
    sol_=N;
    parent.assign(N,1);
    siz.assign(N,1);
    for(int i=0;i<N;i++)
    {
        parent[i]=i;
    }
}


ll get_boss(ll v)
{
    if(parent[v]==v)
    {
        return v;
    }
    return  parent[v]=get_boss(parent[v]);
}

bool merge(ll a,ll b)
{
    a=get_boss(a);
    b=get_boss(b);
    if(a==b)
    {
        return false;        
    }
    if(siz[a]<siz[b])
    {
        swap(a,b);
    }
    //b<<a
    parent[b]=a;
    siz[a]+=siz[b];
    sol_-=1;
    return true;
}


const int MOD=1e9+7;
ll fast_exp(ll b,ll exp,ll MOD)
{
    ll s_=1;
    while(exp>0)
    {
        if(exp%2==1)
        {
            s_*=b;
            s_%=MOD;
        }
        b*=b;
        b%=MOD;
        exp/=2;
    }
    return s_;
}


int main()
{
    ifstream cin("input.txt");
    ll R,C,N;
    cin>>R>>C>>N;
    vector<array<ll,3>> A(N);
    for(int i=0;i<N;i++)
    {
        cin>>A[i][0]>>A[i][1];
        A[i][2]=i;
    }   
    DSU(N);
    /// righe
    sort(A.begin(),A.end(),[](const auto &a,const auto &b)
    {
        return  a[0]>b[0];
        return  a[1]>b[1];
    });
    for(int i=0;i<N-1;i++)
    {
        if(A[i][0]==A[i+1][0])
        {
            merge(A[i][2],A[i+1][2]);
        }
    }
    //colonne
    sort(A.begin(),A.end(),[](const auto &a,const auto &b)
    {
        return  a[1]>b[1];
        return  a[0]>b[0];
    });
    for(int i=0;i<N-1;i++)
    {
        if(A[i][1]==A[i+1][1])
        {
            merge(A[i][2],A[i+1][2]);
        }
    }
    //dig1
    sort(A.begin(),A.end(),[](const auto &a,const auto &b)
    {
        return  a[1]+a[0]>b[1]+b[0];
        return  a[1]>b[1];
    });
    for(int i=0;i<N-1;i++)
    {
        if(A[i][0]+A[i][1]==A[i+1][0]+A[i+1][1])
        {
            merge(A[i][2],A[i+1][2]);
        }
    }

    sort(A.begin(),A.end(),[](const auto &a,const auto &b)
    {
        return  a[1]-a[0]>b[1]-b[0];
        return  a[0]>b[0];
    });
    for(int i=0;i<N-1;i++)
    {
        if(A[i][1]-A[i][0]==A[i+1][1]-A[i+1][0])
        {
            merge(A[i][2],A[i+1][2]);
        }
    }
    cout<<fast_exp(2,sol_,MOD);



}