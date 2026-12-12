#include <bits/stdc++.h>
#define ll long long
using namespace std;

struct Data
{
    int min;
    int max;
    int min_idx;
    int max_idx;
};

long long conta(int N, vector<int> A)
{
    ll LOG=30;
    vector<vector<Data>> table(N,vector<Data> (LOG+1,{-1,-1,-1,-1}));
    // min,max;
    for(int i=0;i<N;i++)
    {
        table[i][0].min=A[i];
        table[i][0].max=A[i];
        table[i][0].min_idx=i;
        table[i][0].max_idx=i;
    }
    for(int step=0;step<LOG;step++)
    {
        for(int i=0;i<N;i++)
        {
            ll p_=1<<(step);
            if(i+p_<N)
            {
                //min
                if(table[i][step].min>table[i+p_][step].min)
                {
                    table[i][step+1].min=table[i+p_][step].min;
                    table[i][step+1].min_idx=table[i+p_][step].min_idx;
                }
                else
                {
                    table[i][step+1].min=table[i][step].min;
                    table[i][step+1].min_idx=table[i][step].min_idx;
                }
                //max
                if(table[i][step].max<table[i+p_][step].max)
                {
                    table[i][step+1].max=table[i+p_][step].max;
                    table[i][step+1].max_idx=table[i+p_][step].max_idx;
                }
                else
                {
                    table[i][step+1].max=table[i][step].max;
                    table[i][step+1].max_idx=table[i][step].max_idx;
                }
            }
            else
            {
                table[i][step+1].min=table[i][step].min;
                table[i][step+1].min_idx=table[i][step].min_idx;

                table[i][step+1].max=table[i][step].max;
                table[i][step+1].max_idx=table[i][step].max_idx;
            }
        }
    }
    ll sol_=0;
    for(int L=0;L<N;L++)
    {
        for(int R=L;R<N;R++)
        {   
            int MN=-1;
            int MX=-1;
            int m_=log2(abs(R-L)+1);
            Data dx=table[L][m_];
            Data sx=table[R-(1<<m_)+1][m_];
            if(dx.min<sx.min)
            {
                MN=dx.min_idx;
            }
            else
            {
                MN=sx.min_idx;
            }

            if(dx.max>sx.max)
            {
                MX=dx.max_idx;
            }
            else
            {
                MX=sx.max_idx;
            }
            if(MN<MX)
            {
                sol_+=1;
            }
        }
    }
    return sol_;

}