#include <bits/stdc++.h>
#define ll long long
using namespace std;

struct candela
{
    int M;
    int B;
    int idx_;
};

void dx(int N, vector<int> &M, vector<int> &B, vector<long long> &T)
{   
    vector<candela> C(N);
    for(int i=0;i<N;i++)
    {
        C[i].M=M[i];
        C[i].B=B[i];
        C[i].idx_=i;
    }
    sort(C.begin(),C.end(),[](auto &a,auto &b)
    {
        if(a.M==b.M)
        {
            return a.B>b.B;
        }
        else
        {
            return a.M<b.M;
        }
    });
    int ned_=B[0];
    for(int i=0;i<N;i++)
    {

        if(M[0]<=C[i].M and C[i].M<=ned_)
        {
            T[C[i].idx_]=C[i].M-M[0];
            ned_=max(ned_,C[i].B);
        }
        else
        {
            T[C[i].idx_]=-1;
        }
    }
}
void brucia(int N, vector<int> &M, vector<int> &B, vector<long long> &T)
{
    //tast sus
    bool gd=true;
    for(int i=0;i<N;i++)
    {
        if(M[i]>B[i])
        {
            gd=false;
            break;
        }
    }
    if(gd)
    {
        dx(N,M,B,T);
        return;
    }
    
    vector<vector<array<ll,2>>> grafo(N);
    ll max_L=0;
    vector<candela> C(N);
    for(int i=0;i<N;i++)
    {
        C[i].M=M[i];
        C[i].B=B[i];
        C[i].idx_=i;
        max_L=max(max_L,(ll)abs(M[i]-B[i]));
    }
    sort(C.begin(),C.end(),[](auto &a,auto &b)
    {
        if(a.M==b.M)
        {
            return a.B>b.B;
        }
        else
        {
            return a.M<b.M;
        }
    });
    for(int i=0; i<N-1;i++) 
    {
        if(C[i].M==C[i+1].M) 
        {
            grafo[C[i].idx_].push_back({C[i+1].idx_, 0});
            grafo[C[i+1].idx_].push_back({C[i].idx_, 0});
        }
    }
    vector<candela> st;
    for(int i=0;i<N;i++)
    {
        while(st.size()>0 and st.back().B<C[i].M)
        {
            st.pop_back();
        }
        if(st.size()>0)
        {
            grafo[st.back().idx_].push_back({C[i].idx_,abs(C[i].M-st.back().M)});
        }
        if(C[i].M<C[i].B)
        {
            st.push_back(C[i]);
        }
    }



    sort(C.begin(),C.end(),[](auto &a,auto &b)
    {
        if(a.M==b.M)
        {
            return a.B<b.B;
        }
        else
        {
            return a.M>b.M;
        }
    });
    vector<candela> sts;
    for(int i=0;i<N;i++)
    {
        while(sts.size()>0 and sts.back().B>C[i].M)
        {
            sts.pop_back();
        }
        if(sts.size()>0)
        {
            grafo[sts.back().idx_].push_back({C[i].idx_,abs(C[i].M-sts.back().M)});
        }
        if(C[i].M>C[i].B)
        {
            sts.push_back(C[i]);
        }
    }

    priority_queue<array<ll,2>> pq;
    pq.push({0,0});
    T.assign(N,LONG_LONG_MAX);
    T[0]=0;
    while(!pq.empty())
    {
        auto [d,node]=pq.top();
        pq.pop();
        d=-d;
        if(d>T[node])
        {
            continue;
        }
        for(auto [v,w]:grafo[node])
        {
            if(w+d<T[v])
            {
                T[v]=d+w;
                pq.push({-T[v],v});
            }
        }
    }

    for(int i=0;i<N;i++)
    {
        if(T[i]==LONG_LONG_MAX)
        {
            T[i]=-1;
        }
        //cout<<T[i]<<" ";
    }
}