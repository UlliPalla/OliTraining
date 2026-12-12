#include <stdio.h>
#include <assert.h>
#include <bits/stdc++.h>
#define ll long long

#define MAXN 100000
#define MAXM 100000
using namespace std;
vector<int> t(4*MAXN);

void build(const int*a,int v,int tl,int tr)
{
    if(tl==tr)
    {
        t[v]=a[tl];
    }
    else
    {
        int tm=(tl+tr)/2;
        build(a,2*v,tl,tm);
        build(a,2*v+1,tm+1,tr);
        t[v]=max(t[2*v],t[2*v+1]);
    }
}
int query(int v,int tl,int tr,int l,int r)
{
    if(l>r)
    {
        return -1;
    }
    if(tl==l and tr==r)
    {
        return t[v];
    }
    else
    {
        int tm=(tr+tl)/2;
        return max(query(2*v,tl,tm,l,min(r,tm)),query(2*v+1,tm+1,tr,max(l,tm+1),r));
    }
}

void solve(int N, int Q, int *briganti, int *A, int *B, int *start, int *end, int *sol)
{   
     build(briganti,1,0,N-1);
    bool solo_1=true;
    ll c=0;
    ll big;
    vector<ll> isole(N);
    vector<vector<ll>> grafo(N);
    for(int i=0;i<N-1;i++)
    {
        grafo[A[i]].push_back(B[i]);
        grafo[B[i]].push_back(A[i]);
        
    }
    for(int i=0;i<N;i++)
    {
        if(briganti[i]>1)
        {
            c+=1;
            big=i;
        }
    }
    bool zero=true;
    for(int i=0;i<Q;i++)
    {
        if(start[i]!=0)
        {
            zero=false;
            break;
        }
    }
    bool linea=true;
    for(int i=1;i<N-1;i++)
    {
        if(grafo[i].size()!=2)
        {
            linea=false;
        }
    }
    if(grafo[0].size()!=1 or grafo[N-1].size()!=1)
    {
        linea=false;
    }
    if(zero)
    {
        vector<bool> visto(N,false);
        vector<int> max_(N);
        stack<int> st;
        st.push(0);
        max_[0]=briganti[0];
        visto[0]=true;
        while(!st.empty())
        {
            ll node=st.top();
            st.pop();
            for(auto v:grafo[node])
            {
                if(visto[v]==false)
                {
                    visto[v]=true;
                    st.push(v);
                    max_[v]=max(briganti[v],max_[node]);
                }
            }
        }
        for(int i=0;i<Q;i++)
        {
            sol[i]=max_[end[i]];
        } 
    }
    else if(grafo[0].size()==N-1)
    {
        for(int i=0;i<Q;i++)
        {
            sol[i]=max(max(briganti[0],briganti[start[i]]),briganti[end[i]]);
        }

    }
    
    else if(c==1)
    {
    
        vector<bool> visto(N,false);
        visto[big]=true;
        ll is=0;
        for(int i=0;i<N;i++)
        {
            if(visto[i]==false)
            {
                stack<int> st;
                st.push(i);
                isole[i]=is;
                visto[i]=true;
                while(!st.empty())
                {   
                    ll node=st.top();
                    st.pop();
                    for(auto v:grafo[node])
                    {   
                        if(visto[v]==false)
                        {
                            isole[v]=is;
                            st.push(v);
                            visto[v]=true;
                        }
                    }
                }
                is+=1;
            } 
            
        }
        for(int i=0;i<Q;i+=1)
        {   
            if(start[i]==big or end[i]==big)
            {
                sol[i]=briganti[big];
            }
            else
            {
                if(isole[start[i]]==isole[end[i]])
                {
                    sol[i]=1;
                }
                else
                {
                    sol[i]=briganti[big];
                }
            }
        }
        

    }
    else if(linea)
    {
        for(int i=0;i<Q;i++)
        {   
            int a;
            int b;
            if(start[i]>end[i])
            {
                a=end[i];
                b=start[i];
            }   
            else
            {
                b=end[i];
                a=start[i];
            }
            sol[i]=query(1,0,N-1,a,b);
            }
    }
    else
    {
        for(int i=0;i<Q;i++)
        {
            vector<bool> visto(N,false);
            visto[start[i]]=true;
            stack<int> st;
            vector<int> max_(N);
            max_[start[i]]=briganti[start[i]];
            st.push(start[i]);
            while(!st.empty())
            {
                ll node=st.top();
                st.pop();
                for(auto v:grafo[node])
                {
                    if(visto[v]==false)
                    {
                        visto[v]=true;
                        st.push(v);
                        max_[v]=max(max_[node],briganti[v]);
                    }
                }
            }
            sol[i]=max_[end[i]];
        }
    }
    
    
}