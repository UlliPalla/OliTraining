#include <bits/stdc++.h>
#define ll long long
using namespace std;

void riprogramma(int N, int K, vector<int>& C)
{
    if(K==2)
    {
        ll tot_=0;
        ll prev_=0;
        for(int i=0;i<N;i++)
        {
            prev_=1-prev_;
            if(C[i]-1!=prev_)
            {
                tot_+=1;
            }
        }
        ll best_=tot_;
        ll s=1;
        tot_=0;
        prev_=1;
        for(int i=0;i<N;i++)
        {
            prev_=1-prev_;
            if(C[i]-1!=prev_)
            {
                tot_+=1;
            }
        }
        if(best_>tot_)
        {
            s=0;
        }
        ll st=1;
        for(int i=0;i<N;i++)
        {
            st=1-st;
            C[i]=abs(s-st)+1;
        }
        return ;
    }
    else
    {
        C.push_back(1e6);
        C.push_back(1e6);
        ll cur_=C[1];
        ll prev_=C[0];
        ll next_=C[2];
        for(int i=1;i<N;i++)//vedere benee i obund qui 
        {
            if(cur_==prev_)
            {
                if(cur_>=3)
                {
                    if(cur_-1==next_)
                    {
                        C[i]-=2;
                    }
                    else
                    {
                        C[i]-=1;
                    }
                }
                else
                {
                    if(cur_+1==next_)
                    {
                        if(cur_==1)
                        {
                            C[i]=3;
                        }
                        else// 2 3 
                        {
                            C[i]=1;
                        }
                    }
                    else
                    {
                        C[i]+=1;
                    }
                }
            }
            prev_=C[i];
            cur_=C[i+1];
            next_=C[i+2];
        }
    }
}

