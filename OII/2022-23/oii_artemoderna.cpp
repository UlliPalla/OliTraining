#include <bits/stdc++.h>
#define ll long long
using namespace std;



bool ordina(int N, vector<int> V, vector<int> &L)
{
    ll num_=0;
    map<ll,ll> mp;// val max idx
    for(int i=0;i<N;i++)
    {
        ll x=V[i];
        
       
        if(!mp.count(x))
        {
           num_+=1;
        }
        mp[x]=i;
        
    }



    vector<array<ll,2>> occ;
    for(auto [v,c]:mp)
    {
        occ.push_back({v,c});
    }
    sort(occ.begin(),occ.end());
    for(int i=0;i<num_;i++)
    {
        //cout<<occ[i][0]<<" "<<occ[i][1]<<"\n";
    }
    vector<ll> sol(N);
    ll min_idx=0;
    ll val_l=-1;
    ll l=0;
    ll R=0;
    for(min_idx=0;min_idx<num_;min_idx++)
    {
        if(l>=N)
        {
            continue;
        }
        ll min_=occ[min_idx][0];
        
        while( l<N and V[l]==min_)
        {
            l+=1;
            L.push_back(1);
            sol[l-1]=V[l-1];
            
        }
        ll max_idx=occ[min_idx][1];
        if(max_idx<=l)
        {
            max_idx=-1;
        }
        // dop[o basta solo salvarli lindice massimo che si tro aogni nuemro]
        
        R=max_idx;
        if(max_idx==-1 )
        {
            //val_l=V[l];
            continue;
        }
        else
        {
            for(int i=l;i<max_idx;i++)
            {
                if(V[i]<V[i+1])
                {
                    return false;
                }
                sol[max_idx-i+l]=V[i];
            }
            sol[l]=V[max_idx];
        }
        L.push_back(R-l+1);
        val_l=V[l];
        l=R+1;
        
        

            



    }
    for(int i=0;i<N-1;i++)
    {
        if(sol[i]>sol[i+1])
        {
            return false;
        }
    }


    return true;
}
