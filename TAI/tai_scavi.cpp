#include <bits/stdc++.h>
#define ll long long
using namespace std;
 
 
void print_M(vector<vector<ll>> &X,ll N,ll M)
{
    for(int i=1;i<=N;i++)
    {
        for(int j=1;j<=M;j++)
        {
            cout<<X[i][j]<<" ";
        }
        cout<<" \n";
    }
}
 

void scavi(int R, int C, int Q, vector<int> &x1, vector<int> &y1,vector<int> &x2, vector<int> &y2, vector<int> &p, vector<vector<int> > &terreno)
{

    ll N=R;
    ll M=C;
    vector<vector<ll>> X(N+2,vector<ll> (M+2,0));
    vector<vector<ll>> diff(N+2,vector<ll> (M+2,0));
    for(int i=0;i<Q;i++)
    {
        ll x_1=x1[i],x_2=x2[i],y_1=y1[i],y_2=y2[i],k=p[i];
        
        
        x_1+=1;
        y_1+=1;
        x_2+=1;
        y_2+=1;
        diff[x_1][y_1]+=k;
        diff[x_1][y_2+1]-=k;             
        diff[x_2+1][y_1]-=k;            
        diff[x_2+1][y_2+1]+=k; 
    }
    for(int i=1;i<=N;i++)
    {
        for(int j=1;j<=M;j++)
        {
            diff[i][j]+=diff[i-1][j]+diff[i][j-1]-diff[i-1][j-1];
            X[i][j]+=diff[i][j];
            terreno[i-1][j-1]=X[i][j];
        }
    }
    //print_M(X,N,M);
}