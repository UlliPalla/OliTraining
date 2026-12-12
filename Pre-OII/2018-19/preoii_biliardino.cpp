#include <bits/stdc++.h>
#define ll long long
using namespace std;

struct Data
{
    int node;
    ll cost;
};

static FILE *in, *out;
static int N, Q, *T, i;
static long long *risp;
const int MAX_N=1e6;
const int LOG=20;
vector<int> A(MAX_N);
ll task=0;
ll sum_=0;
bool t3=true;
vector<ll> pref(MAX_N+2);
vector<vector<Data>> table(MAX_N+2,vector<Data> (LOG+1,{-1,0}));
vector<int> NSE(MAX_N+2);//idx
void inizia(int N, int T[])
{  
    for(int i=0;i<N;i++)
    {
        A[i]=T[i];
        sum_+=A[i];
    }
    
    
    A.push_back(1e7+2);
    stack<ll> st;
    for(int i=N-1;i>=0;i--)
    {
        while (!st.empty()and A[st.top()]>=A[i])
        {
            st.pop();
        }
        if(st.empty())
        {
            NSE[i]=N;
        }
        else
        {
            NSE[i]=st.top();
        }
        st.push(i);   
    }
    NSE[N]=N;
    for(int i=0;i<=N;i++)
    {
        table[i][0].node=NSE[i];
        table[i][0].cost=(ll)(NSE[i]-i)*A[i];
    }
    for(int step=0;step<LOG;step++)
    {
        for(int node=0;node<=N;node++)
        {
            if(table[node][step].node<N)
            {
                table[node][step+1].node=table[table[node][step].node][step].node;
                table[node][step+1].cost=table[node][step].cost+table[table[node][step].node][step].cost;
            }
            else
            {
                table[node][step+1].node=N;
                table[node][step+1].cost=table[node][step].cost;
            }
        }   
    }
    for(int i=0;i<N-1;i++)
    {
        if(T[i]<T[i+1])
        {
            t3=false;
        }
    }
    if(t3)
    {
        task=3;
    }
    pref[0]=0;
   
    for(int i=0;i<N;i++)
    {
        pref[i+1]=pref[i]+(ll)A[i];
    }
}
long long passaggio(int L, int R)
{   
    if(task==3)
    {
        return pref[R]-pref[L];
    }
    ll sol_=0;
    for(int step=LOG;step>=0;step--)
    {
        if(table[L][step].node<R)//vedere se< o <=
        {
            sol_+=(table[L][step].cost);
            L=table[L][step].node;
        }
    }
    return sol_+(ll)(R-L)*A[L];
}