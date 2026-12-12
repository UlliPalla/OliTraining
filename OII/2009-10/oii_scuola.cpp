#include <bits/stdc++.h>
#define ll long long
using namespace std;


int main()
{
    ifstream cin("input.txt");
    ofstream cout("output.txt");
    ll N,Q;
 
    cin>>N>>Q;
    if(Q==1)
    {
        vector<ll> A(N);
        for(int i=0;i<N;i++)
        {
            A[i]=i;
        }
        for(int i=0;i<N;i++)
        {
            for(int j=0;j<N;j++)
            {
                cout<<j+1<<" "<<A[j]+1<<" ";
            }
            cout<<"\n";
            ll t_=A[0];
            for(int i=0;i<N-1;i++)
            {
                A[i]=A[i+1];
            }
            A[N-1]=t_;



        }
    }
    else
    {
        vector<ll> A(N);
        for(int i=0;i<N;i++)
        {
            A[i]=i;
        }
        for(int i=0;i<N-1;i++)
        {
            cout<<1<<" "<<A[1]+1<<" ";
            for(int j=2;j<=N/2;j++)
            {
                cout<<A[j]+1<<" "<<A[N-j+1]+1<<" ";
            }
            cout<<"\n";
            ll t_=A[1];
            for(int j=1;j<N-1;j++)
            {
                A[j]=A[j+1];
            }
            A[N-1]=t_;



        }
    }
    
    

}