#include <bits/stdc++.h>
#define ll long long
using namespace  std;
ll fast_exp(ll base,ll exp,ll MOD)
{
    ll sol_=1;
    while(exp>=1)
    {
        if(exp%2==1)
        {
            sol_*=base;
            sol_%=MOD;
        }  
        base*=base;
        base%=MOD;
        exp/=2;
    }
    return sol_;
    
}


int conta(int N, int K, vector<int>& V)
{   
    
    vector<ll> occ(K,0);
    ll L=0;
    ll R=0;
    ll oc_=1;
    bool gd=true;
    int best_=1e9;
    occ[V[0]]=1;
    while(gd)
    {
        
        if(oc_<K)
        {
            R+=1;
            if(R==N)
            {
                gd=false;
            }
            if(occ[V[R]]==0)
            {
                oc_+=1;
                occ[V[R]]+=1;
            }
            else
            {
                occ[V[R]]+=1;
            }
            if(oc_==K)
            {
                best_=min(R-L+1,(ll)best_);
            }
            
        }
        else if(oc_==K)
        {
        
            if(occ[V[L]]==1)
            {
                oc_-=1;
                occ[V[L]]-=1;
                L+=1;
            }
            else
            {
                occ[V[L]]-=1;
                L+=1;
                
            }
            if(oc_==K)
            {
                best_=min(R-L+1,(ll)best_);
            }
           
        }
        //cout<<L<<" "<<R<<" "<<oc_<<"\n";
    }
    //O((N-L)L) sus 
    
    ll p_=1;
    ll sol_=0;
    ll MOD=46337;
    vector<ll> inv(MOD+1);
    for(int i=0;i<MOD;i++)
    {
        inv[i]=fast_exp(i,MOD-2,MOD);
    }
    oc_=0;
    occ.assign(K,0);
    for(int i=0;i<best_;i++)
    {
        if(occ[V[i]]==0)
        {
            oc_+=1;
            occ[V[i]]+=1;
        }
        else
        {
            occ[V[i]]+=1;
        }
    }
    for(int i=0;i<K;i++)
    {
        if(occ[i]==0)
        {
            continue;
        }
        p_*=occ[i];
        p_%=MOD;
    }
   
    for(int i=0;i<=N-best_;i++)
    {
    
        if(oc_==K)
        {   
            
            sol_+=p_;
            sol_%=MOD;
        }
        if(occ[V[i]]==1)
        {
            oc_-=1;
            
            occ[V[i]]-=1;
        }
        
        else
        {
            p_=(p_*inv[occ[V[i]]])%MOD; 
            p_=(p_*(occ[V[i]]-1))%MOD;     
            occ[V[i]]-=1;
            
        }
        if(occ[V[i+best_]]==0)
        {   
            occ[V[i+best_]]+=1;
            oc_+=1;
        }
        else
        {   
            p_=(p_*inv[occ[V[i+best_]]])%MOD; 
            p_ =(p_*(occ[V[i+best_]]+1))%MOD;
            occ[V[i+best_]]+=1;
        }
    }

   
    //cout<<sol_;
    
    return (int)sol_;
}
