

#include <stdio.h>
#include <assert.h>
#include <bits/stdc++.h>
#define ll long long
#define MAXM 100000
using namespace std;
// input data
int N, M, i;
int A[MAXM], B[MAXM], R[MAXM];

int main() {
//  uncomment the following lines if you want to read/write from files
    freopen("input.txt", "r", stdin);

    assert(2 == scanf("%d %d", &N, &M));
    vector<vector<array<ll,2>>> grafo(N);
    for(i=0; i<M; i++)
    {
        assert(3 == scanf("%d %d %d", &A[i], &B[i], &R[i]));
        grafo[A[i]].push_back({B[i],R[i]});
        grafo[B[i]].push_back({A[i],R[i]});
    }
    ll r;
    for(int i=0;i<M;i++)
    {
        r=max((ll)R[i],r);
    }

    ll l=0;
    ll max_=0;
    while(l<=r)
    {
        ll m =((r+l)/2);
        ll th=m;

        vector<ll> dist(N,LONG_LONG_MAX);
        dist[0]=0;
        priority_queue<array<ll,2>> que;
        que.push({0,0}); //cost,node

        while(!que.empty())
        {
            ll d=-que.top()[0];
            ll node=que.top()[1];
            que.pop();
            if (dist[node]<d)
            {
                continue;
            }
            for(auto [v,rain]:grafo[node])
            {
                ll tot=d+1;
                if(tot<dist[v] and rain>=th)//<=
                {
                    que.push({-tot,v});
                    dist[v]=tot;
                }
            }



        }

        bool gd=true;
        for(int i=0;i<N;i++)
        {
            if(dist[i]==LONG_LONG_MAX)
            {
                gd=false;
                break;
            }
        }

        if(gd)
        {
            l=m+1;
            max_=m;
        }
        else
        {
            r=m-1;
            
        }


    }

    
    // insert your code here
    
    printf("%lld\n", max_);     
    return 0;
}