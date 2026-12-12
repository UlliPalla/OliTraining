#include <bits/stdc++.h>

#include <stdio.h>
#include <assert.h>
#include <stdlib.h>
#define ll long long 
using namespace std;


static FILE *fr, *fw;

// Declaring variables
static int N;
static long long M;
static int* V;
static int B;

bool cheack(ll N,ll B,vector<ll> &V,ll M)
{
    ll sum_=0;
    for(int i=0;i<B;i++)
    {
        sum_+=V[i];
        if(sum_>M)
        {
            return false;
        }
    }
    for(int i=B;i<N;i++)
    {
        sum_+=V[i];
        sum_-=V[i-B];
        if(sum_>M)
        {
            return false;
        }
    }
    return true;
}

// Declaring functions
int quadri(int N, long long M, int* V)
{
    ll L=0,R=N;
    vector<ll> a(N);
    for(int i=0;i<N;i++)
    {
        a[i]=V[i];
    }
    ll B=M;
    while(L<=R)
    {
        ll tm=(L+R)/2;
        if(cheack(N,tm,a,M))
        {
            B=tm;
            L=tm+1;
        }
        else
        {
            R=tm-1;
        }
    }
    return B;
    


}