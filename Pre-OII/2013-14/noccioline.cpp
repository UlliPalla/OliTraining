#include <stdio.h>
#include <assert.h>
#include <bits/stdc++.h>
#define ll long long
#define MAXN 10005
using namespace std;

static int secchi[MAXN];

static int N,K,i;

int ContaOperazioni(int N,int K, int* secchi)
{
    ll E=0;
    ll P=0;
    for(int i=0;i<N;i++)
    {
        if (secchi[i]-K>0)
        {
            P+=abs(secchi[i]-K);
            
        }
        else
        {
            E+=abs(secchi[i]-K);   
              
        }
    }
    return max(E,P);
}