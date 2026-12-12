#include <bits/stdc++.h>
#define ll long long
using namespace std;

pair<int, vector<int>> raccogli(int N, int K, vector<int> A) 
{
    vector<int> DP(N+1,0);
    
    for(int i=1; i<=N; i=i+1)
    {
        int prev=max(0,i-K);
        DP[i]=max(DP[i-1],DP[prev]+A[i-1]);
    }

    vector<int> R;
    int curr=N;
    
    while(curr>0)
    {
        if(DP[curr]==DP[curr-1])
        {
            curr=curr-1;
        }
        else
        {
            R.push_back(curr-1);
            curr=max(0,curr-K);
        }
    }

    reverse(R.begin(),R.end());

    return {DP[N],R};
}