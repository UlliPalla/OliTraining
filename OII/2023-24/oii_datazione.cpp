#include <bits/stdc++.h>
#define ll long long
#define MAXN 100010
using namespace std;
int N;
vector<int> t(4*MAXN);
vector<int> lazy(4*MAXN,0);



void push(int v)
{
    t[2*v]+=lazy[v];
    t[2*v+1]+=lazy[v];
    lazy[2*v]+=lazy[v];
    lazy[2*v+1]+=lazy[v];
    lazy[v]=0;
}

void update(int v,int l ,int r,int tl, int tr,int c)
{
    if(l>r)
    {
        return;
    }
    if(tl==l and tr==r)
    {
        t[v]+=c;
        lazy[v]+=c;

    }
    else
    {
        push(v);
        int tm=(tl+tr)/2;
        update(2*v,l,min(r,tm),tl,tm,c);
        update(2*v+1,max(tm+1,l),r,tm+1,tr,c);
        t[v]=max(t[2*v],t[2*v+1]);

    }
}


int query(int v,int l, int r,int tl,int tr)
{   
    if(l>r)
    {
        return -MAXN+1;
    }
    if(tl==l and tr==r)
    {
        return t[v];
    }
    else
    {   
        push(v);
        int tm=(tl+tr)/2;
        return max(query(2*v,l,min(r,tm),tl,tm),query(2*v+1,max(tm+1,l),r,tm+1,tr));
    }
}


int radioline(int N, vector<int> L, vector<int> R)
{
    vector<array<int,2>> U;
    for(int i=0;i<N;i++)
    {   
        U.push_back({L[i]+1,R[i]+1});
    }


    fill(t.begin(),t.end(),0);
    fill(lazy.begin(),lazy.end(),0);
    sort(U.begin(),U.end(),[](const array<int,2>& a,const array<int,2>& b){return a[1]<b[1];});

    vector<int> Max_DX(2*N+2,0);
    int idx=0;

    for(int i=1;i<=2*N+1;i++)
    {
        while(idx<N and U[idx][1]==i)
        {
            update(1,U[idx][0],U[idx][1],0,2*N+1,1);
            idx+=1;
        }
        Max_DX[i]=t[1];
    }

    fill(t.begin(),t.end(),0);
    fill(lazy.begin(),lazy.end(),0);
    sort(U.begin(),U.end(),[](const array<int,2>& a,const array<int,2>& b){return a[0]>b[0];});

    vector<int> Max_SX(2*N+2,0);
    idx=0;

    for(int i=2*N+1;i>=1;i--)
    {
        
        while(idx<N and U[idx][0]==i)
        {
            update(1,U[idx][0],U[idx][1],0,2*N+1,1);
            idx+=1;
        }
        Max_SX[i]=t[1];
    }

    int max_=0;
    for(int i=1;i<=2*N;i++)
    {
        max_=max(max_,2*min(Max_DX[i],Max_SX[i+1]));


    }

    return max_;
}