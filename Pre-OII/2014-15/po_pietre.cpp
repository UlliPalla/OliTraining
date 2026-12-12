#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include <bits/stdc++.h>
#define ll long long

#define MAXN 1000000
using namespace std;
int Confronta(int a, int b); 
int Trova(int N, int G) {
    
    int L1=1,R1=N;             
    int L2=N+1,R2=2*N;    

    while(true) 
    {
        if(L1>R1)
        {
            return L2+G-1;
        }
        
        if(L2>R2)
        {
            return L1+G-1;
        }
        if(G==1) 
        {
            if(Confronta(L1, L2)==0)
            {
                return L1;
            }
            else 
            {
                return L2;
            }
        }

        int step=G/2;
        int idx1=min(L1+step-1,R1);
        int idx2=min(L2+step-1,R2);

        if(Confronta(idx1,idx2)==0)
        {
            G-=(idx1-L1+1);
            L1=idx1+1;
        } 
        else 
        {
            G-=(idx2-L2+1);
            L2=idx2+1;
        }
    }
}
