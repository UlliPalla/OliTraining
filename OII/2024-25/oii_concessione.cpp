#include <vector>
#include <string>
#include <iostream>
#include <bits/stdc++.h>
#define ll long long
using namespace std;

int MAX_N=1e4;

vector<vector<int>> X(MAX_N, vector<int>(MAX_N,0));
vector<vector<vector<short>>> U(301,vector<vector<short>> (301,vector<short>(301,0)));
void stampa(int N,vector<vector<short>> X)
{
    for(int i=0;i<N;i++)
    {
        for(int j=0;j<N;j++)
        {
            cout<<X[i][j]<<" ";
        }
        cout<<"\n";
    }
}



void init(int N, vector<string> M)
{   
    if(N<=300)
    {

        MAX_N=301;
        for(int x=0;x<N;x++)
        {
            for(int y=0;y<N;y++)
            {
                if(M[x][y]=='1')
                {
                    U[0][x][y]=1;
                }
            }
        }
        //stampa(N,U[0]);
        for(int h=1;h<N;h++)
        {
            for(int x=0;x<N-h;x++)
            {
                for(int y=0;y<N-h;y++)
                {
                    if(U[h-1][x][y]==U[h-1][x+1][y+1] and U[h-1][x][y]!=U[h-1][x+1][y] and U[h-1][x][y]!=U[h-1][x][y+1])
                    {
                        U[h][x][y]=1;
                    }         
                }
            }
            //cout<<"\n";
            //stampa(N-h,U[h]);
        }

    }


    for(int i=0;i<N;i++)
    {
        
        if(M[i][i]=='1')
        {
            X[0][i]=1;
        }
    }
    for(int h=1;h<N;h++)
    {
        for(int i=0;i<N-h;i++)
        {
            if(X[h-1][i]==X[h-1][i+1] and X[h-1][i]==1)
            {
                X[h][i]=1;
            }
        }
    }
    //stampa(4,X);
}

bool query(int h, int x, int y) 
{
    if(MAX_N<=301)
    {
        return U[h][x][y];
    }
    else if(x==y)
    {
        return X[h][x];
    }
    else
    {
        return false;
    }
}