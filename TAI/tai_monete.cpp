#include<bits/stdc++.h>
#define ll long long
using namespace std;
int best_score(int N, int K, vector<int> &V)
{   
    reverse(V.begin(),V.end());

    vector<ll> S(N+1,0);

    
    for(int i=N-1;i>=0;i--)
    {
        S[i]=S[i+1]+V[i];
    }

    vector<ll> DP(N+K+1,0);
    deque<ll> que;

    que.push_back(N);


    for(int i=N-1;i>=0;i--)
    {   
        while(!que.empty() and que.front()>i+K)
        {
            que.pop_front();
        }
        
        ll min_=DP[que.front()];
        DP[i]=S[i]-min_;

        while(!que.empty() and DP[que.back()]>=DP[i])
        {
            que.pop_back();
        }
        que.push_back(i);


    }
    

    return DP[0];
}
