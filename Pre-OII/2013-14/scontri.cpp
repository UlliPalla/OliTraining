
#include <bits/stdc++.h>
#define ll long long
#define MAXN 10005
using namespace std;

static int freccia[MAXN];


int Gira(int N, int* freccia)
{
  vector<ll> PDX(N+1,0);
  vector<ll> PSX(N+1,0);
  if(freccia[0]==1)
  {
    PSX[0]=1;
  }
  else 
  {
    PDX[0]=1;
  }
  for(int i=1;i<N;i++)
  {
    if(freccia[i]==0)
    {
      PDX[i]=PDX[i-1]+1;
      PSX[i]=PSX[i-1];
    }
    else
    {
      PSX[i]=PSX[i-1]+1;
      PDX[i]=PDX[i-1];
    }
  }
  vector<ll> DP(N/2+1,MAXN+1);
  DP[0]=0;
  
  for(int i=1;i<=N/2;i++)
  {
    for(int j=1;j<=i;j++)
      {
        ll extra=(PSX[2*i-j-1]-(2*i-2*j>0 ? PSX[2*i-2*j-1]:0))+(PDX[2*i-1]-PDX[2*i-j-1]);
        DP[i]=min(DP[i],DP[i-j]+extra); 
      }
  }
  return DP[N/2];
}