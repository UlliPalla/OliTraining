#include <stdio.h>
#include <assert.h>
#include <bits/stdc++.h>
// constraints
#define ll long long
#define MAXN 200
using namespace std;

// input data
int N, i;
char grid[MAXN+1][MAXN + 1];

int main() {

    freopen("input.txt", "r", stdin);
//  freopen("output.txt", "w", stdout);

    deque<array<ll,2>> st;

    assert(1 == scanf("%d", &N));
    for(i=0; i<N; i++)
        assert(1 == scanf("%s", grid[i]));

    vector<vector<ll>> dis (N,(vector<ll>(N,LONG_LONG_MAX)));
    
    st.push_front({0,0});
    dis[0][0]=0;

    while(!st.empty())
    {
        ll x_=st.front()[0];
        ll y_=st.front()[1];
        st.pop_front();

        for(int i=x_+1;i<N;i++)
        {
            if (grid[i][y_]=='#') 
            {
                break;
            } 
            else if (grid[i][y_]=='T') 
            {
                
                if(dis[x_][y_]<dis[i][y_]) {
                    dis[i][y_]=dis[x_][y_];
                    st.push_front({i,y_});
                }
                break;
            } 
            else if (grid[i][y_]=='.') 
            {
                
                if(dis[x_][y_]+1<dis[i][y_]) 
                {
                    dis[i][y_]=dis[x_][y_]+1;
                    st.push_back({i,y_});
                }
                
            }
        }

        
        for(int i=x_-1;i>=0;i--)
        {
            if (grid[i][y_]=='#') 
            {
                break;
            } 
            else if (grid[i][y_]=='T') 
            {
                if(dis[x_][y_]<dis[i][y_]) 
                {
                    dis[i][y_]=dis[x_][y_];
                    st.push_front({i,y_});
                }
                break;
            } 
            else if (grid[i][y_]=='.') 
            {
                if(dis[x_][y_]+1<dis[i][y_]) 
                {
                    dis[i][y_]=dis[x_][y_]+1;
                    st.push_back({i,y_});
                }
            }
        }

        for(int i=y_+1;i<N;i++)
        {
            if (grid[x_][i]=='#') 
            {
                break;
            } 
            else if (grid[x_][i]=='T') 
            {
                if(dis[x_][y_]<dis[x_][i]) 
                {
                    dis[x_][i]=dis[x_][y_];
                    st.push_front({x_,i});
                }
                break;
            } 
            else if (grid[x_][i]=='.') 
            {
                if(dis[x_][y_]+1<dis[x_][i]) 
                {
                    dis[x_][i]=dis[x_][y_]+1;
                    st.push_back({x_,i});
                }
            }
        }

        for(int i=y_-1;i>=0;i--)
        {
            if (grid[x_][i]=='#') 
            {
                break;
            } 
            else if (grid[x_][i]=='T') 
            {
                if(dis[x_][y_]<dis[x_][i]) 
                {
                    dis[x_][i]=dis[x_][y_];
                    st.push_front({x_,i});
                }
                break;
            } 
            else if (grid[x_][i]=='.') 
            {
                if(dis[x_][y_]+1<dis[x_][i])
                {
                    dis[x_][i]=dis[x_][y_]+1;
                    st.push_back({x_,i});
                }
            }
        }
    }

    if (dis[N-1][N-1] == LONG_LONG_MAX)
    {
        printf("-1\n");
    } 
    else 
    {
        printf("%lld\n", dis[N-1][N-1]);
    }
    return 0;
}