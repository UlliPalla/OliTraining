#include <cstdio>
#include <cassert>
#include <cstdlib>
#include <bits/stdc++.h>
#define ll long long
using namespace std;
static FILE *fr, *fw;

// Declaring variables
static int N;
static int* nemico;


static int gruppi = 0;

void nuovo_gruppo();

void aggiungi(int bambino) ;
// Declaring functions
void smista(int N, int* nemico)
{
    vector<vector<int>> grafo(N);
    vector<int> deg(N);
    bool gd=false;
    for(int i=0;i<N;i++)
    {
        grafo[i].push_back(nemico[i]);
        grafo[nemico[i]].push_back(i);
        deg[i]+=1;
        deg[nemico[i]]+=1;  

    }
    vector<int> C(N,-1);
    for(int i=0;i<N;i++)
    {   
        if(C[i]!=-1)
        {
            continue;
        }
        
        stack<int> st;
        st.push(i);
        C[i]=0;
        while(!st.empty())
        {   
            int node=st.top();
            st.pop();
            for(auto v:grafo[node])
            {
                if(C[v]==-1)
                {
                    C[v]=1-C[node];
                    st.push(v);
                }
            }
        
        }
        
        
        
        
    }
    for(int i=0;i<N;i++)
        {
            
            for(auto v:grafo[i])
            {
                if(C[i]==C[v])
                {
                    C[i]=2;
                    gd=true;
                    break;
                }
            }
        }
    ll idx=1;
        if(gd)
        {
            idx=2;
        }
    for(int i=0;i<=idx;i++)
        {
            nuovo_gruppo();
            for(int j=0;j<N;j++)
            {
                if(C[j]==i)
                {
                    aggiungi(j);
                }
            }
        }
    



}