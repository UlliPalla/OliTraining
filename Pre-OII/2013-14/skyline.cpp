#include <stdio.h>
#include <assert.h>
#include <bits/stdc++.h>

#define ll long long
#define MAXN 1000005
using namespace std;

static int t[4 * MAXN + 4];
static int H[MAXN];
void progetta(int N, int K, int* H)
{
    cout<<0;
}
void build(int*H,int v,int tl,int tr) 
{
    if(tl==tr) 
    {
        t[v]=H[tl];
    } 
    else 
    {
        int tm=(tl+tr)/2;
        build(H,2*v,tl,tm);
        build(H,2*v+1,tm+1,tr);
        t[v]=max(t[2*v],t[2*v+1]);
    }
}

int query(int v,int tl,int tr,int l,int r) 
{
    if(l>r) 
    {
        return -1;
    }
    if(l==tl && r==tr) 
    {
        return t[v];
    }
    int tm=(tl+tr)/2;
    return max(query(2*v,tl,tm,l,min(r,tm)),query(2*v+1,tm+1,tr,max(l,tm+1),r));
}

int valuta(int N,int*H) 
{
    if(N<3) return 0;
    ll c=0;
    build(H,1,0,N-1);
    for(int i=1;i<N-1;i++) 
    {
        int max_S=query(1,0,N-1,0,i);
        int max_D=query(1,0,N-1,i,N-1);
        if(H[i]<max_S && H[i]<max_D) 
        {
            c+=1;
        }
    }
    return (int)c;
}