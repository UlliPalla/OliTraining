#include <bits/stdc++.h>
#define ll long long
using namespace std;
vector<array<ll,2>> dir={{1,0},{-1,0},{0,1},{0,-1}};
struct  inc
{
    ll x;
    ll y;
};


bool check(int N,int T,vector<vector<ll>> &start)
{

    vector<vector<bool>> visto(N,vector<bool>(N,false));
    vector<vector<ll>> dist(N,vector<ll> (N,LONG_LONG_MAX));
    queue<array<ll,2>> q;
    dist[0][0]=0;
    q.push({0,0});
    if(start[N-1][N-1]<=T or start[0][0]<=T)
    {
        return false;
    }
    while(!q.empty())
    {
        auto [x_,y_]=q.front();
        q.pop();
        for(auto [dx,dy]:dir)
        {
            ll x=x_+dx;
            ll y=y_+dy;
            if(x>=0 and x<N and y>=0 and y<N and start[x][y]>T)
            {
                if(dist[x][y]==LONG_LONG_MAX)
                {
                    dist[x][y]=dist[x_][y_]+1;
                    q.push({x,y});
                }
            }
        }
    }
    if(dist[N-1][N-1]==LONG_LONG_MAX)
    {
        return false;
    }
    else
    {
        return true;
    }


}



int alzati(int N, int M, int X[], int Y[])
{
    
    

    if(M==1)
    {
        ll p_=max(X[0],Y[0]);
        ll x_=max(N-X[0],N-Y[0]);
        return min(max(X[0],Y[0]),max(N-X[0]-1,N-Y[0]-1))-1;
    }
    ll gd=true;
    ll z=X[0];
    for(int i=0;i<M;i++)
    {
        if(X[i]!=z)
        {
            gd=false;
            break;
        }
    }
    if(gd)
    {
        vector<inc> a(M);
        ll max_d=0;
        for(int i=0;i<M;i++)
        {
            a[i].y=Y[i];
            a[i].x=X[i];
        }
        sort(a.begin(),a.end(),[](const auto&a ,const   auto&b)
        {
            return a.y<b.y;
        });
        //cout<<a[0].y<<" "<<a[M-1].y;   
        
        for(int i=0;i<M-1;i++)
        {
            max_d=max(max_d,(a[i+1].y-a[i].y-1));
        }
        //cout<<max_d<<(ll)ceil((double)max_d/2);
        //cout<<a[0].x;
        //cout<<N-a[M-1].x-1;
        return min(min(a[0].x,N-a[M-1].x-1),(ll)ceil((double)max_d/2)-1); 
    }
   
    vector<vector<ll>> dist(N,vector<ll> (N,LONG_LONG_MAX));
    queue<array<ll,2>> q;
    for(int i=0;i<M;i++)
    {
        dist[X[i]][Y[i]]=0;
        q.push({X[i],Y[i]});
    }
    while(!q.empty())
    {
            auto  [x_,y_]=q.front();
            q.pop();
            for(auto [dx,dy]:dir)
            {
                ll x=x_+dx;
                ll y=y_+dy;
                if(x>=0 and x<N and y>=0 and y<N )
                {
                    if(dist[x][y]==LONG_LONG_MAX)
                    {
                        dist[x][y]=dist[x_][y_]+1;
                        q.push({x,y});
                    }

                }
            }
    }
    /*
    for(int i=0;i<N;i++)
    {
        for(int j=0;j<N;j++)
        {
            cout<<dist[i][j]<<" ";
        }
        cout<<"\n";
    }
    */

    ll L=0;
    ll R=N;
    ll best_=0;
    while(L<=R)
    {
        ll tm=(R+L)/2;
        if(check(N,tm,dist))
        {
            L=tm+1;
            best_=tm;
        }
        else
        {
            R=tm-1;
        }
    }
    


    return best_;
} 
