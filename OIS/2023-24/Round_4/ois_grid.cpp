#include <bits/stdc++.h>
#define ll long long
using namespace std;
void stampaM(vector<vector<char>> X,ll N,ll M,bool rotete)
{
    if(rotete)
    {
        for(int i=1;i<=M;i++)
        {
            for(int j=1;j<=N;j++)
            {
                cout<<X[j][i];
            }
            cout<<"\n";
        }
        return;
    }
    for(int i=1;i<=N;i++)
    {
        for(int j=1;j<=M;j++)
        {
            cout<<X[i][j];
        }
        cout<<"\n";
    }
    return;
}


void stampaV(vector<ll> X)
{
    cout<<"\n";
    for(int i=0;i<X.size();i++)
    {
        cout<<X[i]<<" ";
    }
    cout<<"\n";
}

struct color
{
    ll n;
    char c;
};


int main()
{
    ifstream cin("input.txt");
    ll N,M,A,B,C;
    cin>>N>>M>>A>>B>>C;
    vector<color> V(3);
    V[0]={A,'R'};
    V[1]={B,'G'};
    V[2]={C,'B'};
    sort(V.rbegin(),V.rend(),[](const auto &a,const auto &b)
    {
        return a.n<b.n;
    });
    if(V[0].n>ceil(((double)N*(double)M)/2))
    {
        cout<<"NO";
    }
    else if(V[0].n+V[1].n<(N*M)/2)
    {
        cout<<"NO";
    }
    else
    {
        bool rotete=false;
        cout<<"YES\n";
        if(N<M)
        {
            rotete=true;
            swap(N,M);
        }
        ll x_=1,y_=1;
        vector<vector<char>> X(N+2,vector<char> (M+2,V[2].c));//piccolo grande 
        vector<ll> stacco(M+2,N+2);
        for(int i=1;i<=N;i++)
        {
            for(int j=1;j<=M;j++)
            {
                if((i+j)%2==0)
                {
                    if(V[0].n>0)
                    {
                        X[i][j]=V[0].c;
                        V[0].n-=1;
                        
                    }
                }
            }
        }
        for(int i=1;i<=N;i++)
        {
            for(int j=1;j<=M;j++)
            {
                if((i+j)%2==0 and X[i][j]!=V[0].c)
                {
                    if(V[1].n>0)
                    {
                        X[i][j]=V[1].c;
                        V[1].n-=1;
                    }
                }
            }
        }

        for(int i=1;i<=N;i++)
        {
            for(int j=1;j<=M;j++)
            {
                if((i+j)%2==1 and X[i][j]!=V[0].c)
                {
                    if(V[1].n>0)
                    {
                        X[i][j]=V[1].c;
                        V[1].n-=1;
                    }
                }
            }
        }
        stampaM(X,N,M,rotete);
        
    }
}