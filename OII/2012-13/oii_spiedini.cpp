#include <stdio.h>
#include <assert.h>
#include<bits/stdc++.h>
#define ll long long
#define MAXN 20000000
using namespace std;

static int N, K, i;
static int s[MAXN];

int solve(int N, int K, int* S)
{
    vector<int> FSX(N,0);
    vector<int> FDX(N,0);
    vector<int> SSX(N,0);
    vector<int> SDX(N,0);

    if(S[0]==0)
    {
        FSX[0]=1;
    }
    else
    {
        FSX[0]=0;
    }
    SSX[0]=S[0];

    for(int i=1;i<N;i++)
    {
        SSX[i]=SSX[i-1]+S[i];
        if(S[i]==0)
        {
            FSX[i]=FSX[i-1]+1;

        }
        else
        {
            FSX[i]=FSX[i-1];
        }
    }

    

    if(S[N-1]==0)
    {
        FDX[0]=1;
    }
    else
    {
        FDX[0]=0;
    }
    SDX[0]=S[N-1];

    for(int i=1;i<N;i++)
    {
        SDX[i]=SDX[i-1]+S[N-i-1];
        if(S[N-i-1]==0)
        {
            FDX[i]=FDX[i-1]+1;

        }
        else
        {
            FDX[i]=FDX[i-1];
        }
    }

    /*
    for(int i=0;i<N;i++)
    {
        cout<<SSX[i]<<" ";
    }
    cout<<"\n";
    for(int i=0;i<N;i++)
    {
        cout<<SDX[i]<<" ";
    }
    cout<<"\n";
    for(int i=0;i<N;i++)
    {
        cout<<FSX[i]<<" ";
    }
    cout<<"\n";
    for(int i=0;i<N;i++)
    {
        cout<<FDX[i]<<" ";
    }
    cout<<"\n";
    */
    ll j=N;
    int max_=0;
    for(int i=0;i<N;i++)
    {
        if(SSX[i]<=K)
        {
            max_=max(max_,FSX[i]);
        }
    }
    for(int i=0;i<N;i++)
    {
        if(SDX[i]<=K)
        {
            max_=max(max_,FDX[i]);
        }
    }

    for(int i=0;i<N;i++)
    {
        if(SSX[i]>K)
        {
            break;
        }
        while((j+i>N or SSX[i]+SDX[j]>K) and j>0)
        {
            j-=1;
        }
        if((i+j<=N and SSX[i]+SDX[j]<=K))
        {
            max_=max(max_,FSX[i]+FDX[j]);
        }
    }
    return max_;
}
