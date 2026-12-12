#include <bits/stdc++.h>
#define ll long long
using namespace std;

static int click = 0;
static long long int emoji = 0;
static long long int clipboard = 0;
void aggiungi();
void copia();
void incolla();


void auguri(long long int N)
{
    //+7 dell epotne di 2
    bool gd=true;
    bool f=false;
    ll exp=-1;
    for(ll int i=0;i<60;i++)
    {
        if((N>>i)&1)
        {
            if(f)
            {
                gd=false;
                break;
            }
            else
            {
                f=true;
                exp=i;
            }
        }
    }
    if(gd)
    {
        //cout<<exp;
        vector<ll> sol;//0 +1,1 incolla 2 copia
        while(exp>2)
        {   
           if(exp%2==1)
           {
                sol.push_back(1);
                sol.push_back(2);
           }
           else
           {
                sol.push_back(1);
                sol.push_back(1);
           }
           exp-=1;
        }
        if(exp==0)
        {
            aggiungi();
            return;
        }
        if(exp==1)
        {
            aggiungi();
            aggiungi();
            return;
        }
        if(exp==2)
        {
            aggiungi();
            aggiungi();
            aggiungi();
            aggiungi();
            
        }
        reverse(sol.begin(),sol.end());
        for(auto x:sol)
        {
            if(x==0)
            {
                aggiungi();
            }
            else if(x==1)
            {
                incolla();
            }
            else
            {
                copia();
            }
        }
        
    }

    else
    {
        ll int INF=1e14;
        vector<ll int> DP(N+1,INF);
        vector<array<ll,3>> parent(N+1,{-1,-1}); // paritto operatione se ce il motliplicato // 0 +1 1 moltiplica per d
        DP[0]=0;
        for(ll i=0;i<N;i++)
        {   
            if(DP[i+1]>DP[i]+1)
            {
                DP[i+1]=DP[i]+1;
                parent[i+1]={i,0,-1};
            }
            for(ll d=2; d<=i and d*i<=N;d++)
            {   
                if(DP[i*d]>DP[i]+d+1)
                {
                    DP[i*d]=DP[i]+d+1;
                    parent[i*d]={i,1,d};
                }
            }
        }
        vector<ll> sol; //  0 +1 1 incolla 2 copia
        ll cur_=N;
        while(cur_>0)
        {
            if(parent[cur_][1]==0)
            {
                sol.push_back(0);
                cur_-=1;
            }
            else
            {
                
                for(int i=0;i<parent[cur_][2]-1;i++)
                {
                    sol.push_back(1);
                }
                sol.push_back(2);
                cur_=parent[cur_][0];
            }

        }
        reverse(sol.begin(),sol.end());
        for(auto x:sol)
        {
            if(x==0)
            {
                aggiungi();
            }
            else if(x==1)
            {
                incolla();
            }
            else
            {
                copia();
            }
        }
        

        //cout<<DP[N];
    }
}