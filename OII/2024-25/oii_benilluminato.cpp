#include <vector>
#include <iostream>
#include <bits/stdc++.h>
#define ll long long
using namespace std;





int illumina(int N, int M, vector<int> H, vector<int> A, vector<int> B, vector<int> L) 
{
    queue<ll> q;
    vector<vector<array<ll,2>>> grafo(N);
    vector<bool> visto_n(N,false);
    vector<bool> visto_e(M,false);
    for(int i=0;i<M;i++)
    {
        if(H[A[i]]<=L[i] and H[B[i]]<=L[i])
        {
            if(H[A[i]]+H[B[i]]<=L[i])
            {
               if(!visto_n[A[i]])
               {
                    visto_n[A[i]]=true;
                    q.push(A[i]);
               }
               if(!visto_n[B[i]])
               {
                    visto_n[B[i]]=true;
                    q.push(B[i]);
               }
            }
            else
            {
                grafo[A[i]].push_back({B[i],i});
                grafo[B[i]].push_back({A[i],i});
            }

        }
        else if(H[A[i]]<=L[i])
        {
            if(!visto_n[A[i]])
            {
                visto_n[A[i]]=true;
                q.push(A[i]);
            }

        }
        else if(H[B[i]]<=L[i])
        {
            if(!visto_n[B[i]])
            {
                visto_n[B[i]]=true;
                q.push(B[i]);
            }

        }
    }
    int sol_=0;
    while(!q.empty())
    {
        ll node=q.front();
        q.pop();
        sol_+=1;
        for(auto [v,idx]:grafo[node])
        {
            if(!visto_n[v])
            {
                visto_n[v]=true;
                q.push(v);
            }
        }
    }
    ll cur_=-1;
    //vector<bool> visto(N,false);
    vector<ll> MCC(N,0);
    vector<ll> NCC(N,0);
   
    for(int i=0;i<N;i++)
    {
        if(!visto_n[i])
        {
            cur_+=1;
            stack<ll> st;
            st.push(i);
            visto_n[i]=true;
            while(!st.empty())
            {
                ll node=st.top();
                st.pop();
                
                
                NCC[cur_]+=1;
                for(auto [v,idx]:grafo[node])
                {
                    if(!visto_n[v])
                    {
                        visto_n[v]=true;
                        st.push(v);  
                    }
                    if(!visto_e[idx])
                    {
                        visto_e[idx]=true;
                        MCC[cur_]+=1;
                    }

                }
            }
            sol_+=min(MCC[cur_],NCC[cur_]);
            
        }
    }
	return sol_;
}