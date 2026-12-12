#include<bits/stdc++.h>
#define ll int
using namespace std;
int main()
{
    ifstream cin("input.txt");
    ofstream cout("output.txt");
	int N; cin>>N;
	vector<vector<int>> P(N, vector<int>(N, 0));
	vector<vector<int>> DP(N, vector<int>(N, 0));
	for (int i=1; i<N; i++)
	{
		DP[0][i]=0;
	}
	for (int n=0; n<N; n++)
	{
		for (int i=0; i<n+1; i++)
		{
			cin>>P[n][i];
		}
		for (int i=n+1; i<N; i++)
		{
			P[n][i]=0;
		}
	}
	DP[0][0]=P[0][0];
    for (int i=1; i<N; i++)
    {
        DP[0][i]=0;
    }
	for (int n=1; n<N; n++)
    {
        DP[n][0]=DP[n-1][0]+P[n][0];
        for (int i=1; i<N; i++)
        {
        	if (P[n][i]==0) DP[n][i]=0;
	        else DP[n][i]=max(DP[n-1][i-1], DP[n-1][i])+P[n][i];
		}  
    }
    int sol=0;
    for (int i=0; i<N; i++)
    {
    	sol=max(sol, DP[N-1][i]);
	}
	cout<<sol;
	return 0;
}