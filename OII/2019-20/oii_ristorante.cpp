#include <bits/stdc++.h>
#define ll long long
using namespace std;

// task da 9 putni 
int disgiutni(int N, vector<int> &A, vector<int> &P, vector<int> &D)
{
    set<int> a,b,c;
    int ka=0;
    int kb=0;
    int kc=0;
    for(int i=0;i<N;i++)
    {
        if(!a.count(A[i]))
        {
            a.insert(A[i]);
            ka+=1;
        }
        else
        {
            break;
        }
       
    }


    for(int i=0;i<N;i++)
    {
        if(!b.count(P[i]))
        {
            b.insert(P[i]);
            kb+=1;
        }
        else
        {
            break;
        }
       
    }


    for(int i=0;i<N;i++)
    {
        if(!c.count(D[i]))
        {
            c.insert(D[i]);
            kc+=1;
        }
        else
        {
            break;
        }
       
    }
    //cout<<ka+kb+kc;
    return ka+kb+kc;


}


int conta(int N, vector<int> &A, vector<int> &P, vector<int> &D)
{   
    set<int> a,b,c;
    int ka=0;
    int kb=0;
    int kc=0;
    for(int i=0;i<N;i++)
    {
        if(!a.count(A[i]))
        {
            a.insert(A[i]);
            ka+=1;
        }
        else
        {
            break;
        }
       
    }


    for(int i=0;i<N;i++)
    {
        if(!b.count(P[i]))
        {
            b.insert(P[i]);
            kb+=1;
        }
        else
        {
            break;
        }
       
    }


    for(int i=0;i<N;i++)
    {
        if(!c.count(D[i]))
        {
            c.insert(D[i]);
            kc+=1;
        }
        else
        {
            break;
        }
       
    }
    // ka kb kc sono i masismi che devo vedere per prender ei primi kj valori 
    bool topB=false;
    struct coso
    {
        ll k;
        vector<int> V;
    };
    
    unordered_map<ll,coso> mp;
    mp[1]={ka,A};
    mp[2]={kb,P};
    mp[3]={kc,D};
    int best_=0;
    bool y=true;
    
    vector<array<ll,3>> perm={{1,2,3},{1,3,2},{2,1,3},{2,3,1},{3,1,2},{3,2,1}};
    for(auto [u,v,n]:perm)
    {
        auto& [k1,X]=mp[u];
        auto& [k2,Y]=mp[v];
        auto& [k3,Z]=mp[n];
       
        for(int i=0;i<=k1;i++)
        {
            set<int> F;
            for(int kx=0;kx<i;kx++)
            {
                F.insert(X[kx]);
            }
            for(int j=0;j<=k2;j++)
            {
                bool y=true;
                set<int> S;
                for(int ky=0;ky<j;ky++)
                {
                    if(!F.count(Y[ky]))
                    {
                        S.insert(Y[ky]);
                    }
                    else
                    {
                        y=false;
                        break;
                    }
                }
                if(!y)
                {
                    continue;
                }
               
                for(int x=0;x<=k3;x++)
                {
                    bool lat=true;
                    for(int kz=0;kz<x;kz++)
                    {
                        if(F.count(Z[kz]) or S.count(Z[kz]))
                        {
                           lat=false;
                           break;
                        }
                    }
                    if(lat)
                    {
                        best_=max(best_,x+i+j);
                    }
                    
                    
                }

            }
        }
    }
    //cout<<best_;
    return best_;
}