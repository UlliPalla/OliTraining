#include <iostream>
#include <string>
#include <bits/stdc++.h>
#define ll long long
using namespace std;


vector<ll> padre;
//S C F
vector<array<ll,3>> types;
ll  get_idx(ll i)
{
    if(i==padre[i])
    {
        return i;
    }
    return padre[i]=get_idx(padre[i]);
}


void organizza(int N, string T)
{
    padre.resize(N);
    types.resize(N,{0,0,0});

    for(int i=0;i<N;i++)
    {
        padre[i]=i;
        if(T[i]=='S')
        {
            types[i][0]=1;
        }
        if(T[i]=='C')
        {
            types[i][1]=1;
        }
        if(T[i]=='F')
        {
            types[i][2]=1;
        }
    }
    return;
}

int sfida(int a, int b) 
{
    ll ra=get_idx(a);
    ll rb=get_idx(b);
    if(types[ra][0]*types[rb][2]+types[ra][1]*types[rb][0]+types[ra][2]*types[rb][1]>types[rb][0]*types[ra][2]+types[rb][1]*types[ra][0]+types[rb][2]*types[ra][1])
    {
        return a;
    }
    else if(types[ra][0]*types[rb][2]+types[ra][1]*types[rb][0]+types[ra][2]*types[rb][1]<types[rb][0]*types[ra][2]+types[rb][1]*types[ra][0]+types[rb][2]*types[ra][1])
    {
        return b;
    }
    return -1;
}

void allea(int a, int b) 
{
    ll ra=get_idx(a);
    ll rb=get_idx(b);
    padre[ra]=rb;
    types[rb][0]+=types[ra][0];
    types[rb][1]+=types[ra][1];
    types[rb][2]+=types[ra][2];

    return;
}