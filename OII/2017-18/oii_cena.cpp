#include <bits/stdc++.h>
#define ll long long
using namespace std;



long long conta(int S, int s[], int P, int p[])
{

    //cout<<S;
    ll MAX=100;//ci puo ancra stare mettere la tabel con la distanza epr per la sol in SN mi apre megi ocosi 
    vector<vector<int>> table(S,vector<int> (MAX+1,0));
    for(int i=0;i<=MAX;i++)
    {
        table[S-1][i]=-1;
    }
    for(int i=S-2;i>=0;i--)
    {
        for(int j=0;j<=MAX;j++)
        {
            if(s[i+1]==j)
            {
                table[i][j]=i+1;
            }
            else
            {
                table[i][j]=table[i+1][j];
            }
        }
    
    }
    /*
    for(int i=0;i<=MAX;i++)
    {
        for(int j=0;j<S;j++)
        {
            cout<<table[j][i]<<" ";
        }
        cout<<"\n";
    }
    */
    vector<ll> Y(S);
    vector<ll> X(P);
    for(int i=0;i<P;i++)
    {
        X[i]=p[i];
    }
    for(int i=0;i<S;i++)
    {
        Y[i]=s[i];
    }
    ll best_=0;
    for(int i=0;i<S-1;i++)
    {
        ll cur_=i;
        bool gd=true;


        if(Y[cur_]==X[0])
        {
            for(int x=1;x<P;x++)
            {
                if(table[cur_][X[x]]!=-1)
                {
                    cur_=table[cur_][X[x]];

                }
                else
                {
                    gd=false;
                    break;
                }
            }
            if(!gd)
            {
                continue;
            }
            best_+=(S-cur_);
        }
        else
        {
            for(int x=0;x<P;x++)
            {
                if(table[cur_][X[x]]!=-1)
                {
                    cur_=table[cur_][X[x]];

                }
                else
                {
                    gd=false;
                    break;
                }
            }
            if(!gd)
            {
                continue;
            }
            best_+=(S-cur_);
        }
    }




    //cout<<best_;
    return best_;
}
