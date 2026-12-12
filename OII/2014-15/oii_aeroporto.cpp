#include <stdio.h>
#include <assert.h>
#include <stdlib.h>
#include <bits/stdc++.h>
#define ll long long
using namespace std;
static FILE *fr, *fw;


static int R;
static int* A;
static int* B;
static int* T;

void pianifica(int R, int* A, int* B, int* T)
{
  vector<ll> sol(R);
  vector<ll> P(R,0);
  ll max_=0;
  for(int i=0;i<R;i++)
    {
    if(B[i]>max_)
    {
      max_=B[i];
    }
    }
  ll l=0;
  ll r=max_-1;
  
  while(l<=r)
    {
      ll K=(r+l)/2;
      bool gd=true;
      P[0]=A[0];
      for(int i=1;i<R;i++)
        {
          if(max((ll)A[i],P[i-1]+K)<=B[i])
          {
            P[i]=max((ll)A[i],P[i-1]+K);
          }
          else
          {
            gd=false;
            break;
          }
        }
      if(gd)
      {
        for(int i=0;i<R;i++)
          {
            T[i]=P[i];
          }
        l=K+1;
      }
      else
      {
        r=K-1;
      }
      fill(P.begin(),P.end(),0);
    }
  
}