#include <bits/stdc++.h>
#define ll long long
using namespace std;

long long aggiorna(int N, vector<int> A, vector<int> B)
{
    vector<ll> C(N);
    C[N-1]=0;
    B.push_back(1);
    for(int i=N-2;i>=0;i--)
    {
    
        C[i]=(A[i+1]-A[i]+C[i+1]*B[i+1])/(ll)B[i];
        //cout<<C[i];
    }
    ll sol_=0;
    for(int i=0;i<N;i++)
    {
        //cout<<C[i]<<" ";
        sol_+=C[i];
    }

    return sol_;
}