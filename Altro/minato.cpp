#include<bits/stdc++.h>
using namespace std;
int main()
{	
	ifstream cin("input.txt");
	ofstream cout("output.txt");
	
    int N; cin>>N;
	int M; cin>>M;
	vector<vector<char>> grid(N, vector<char> (M,'x'));
	for (int i=0; i<N; i++)
	{
		for (int m=0; m<M; m++)
		{
			cin>>grid[i][m];
		}
	}
	vector<vector<int>> DP(N, vector<int> (M,0));
	DP[0][0]=1;
	for (int i=1; i<M; i++)
	{
		if (grid[0][i]!='+') DP[0][i]=DP[0][i-1];
		else DP[0][i]=0;
	}
	for (int m=1; m<N; m++)
	{
		if (grid[m][0]!='+') DP[m][0]=DP[m-1][0];
		else DP[m][0]=0;
	}	
	for (int i=1; i<N; i++)
	{
		for (int m=1; m<M; m++)
		{
			if (grid[i][m]!='+')
			{
			    DP[i][m]=DP[i-1][m]+DP[i][m-1];			
			}
			else
			{
				DP[i][m]=0;
			}
		}
	}
	cout<<DP[N-1][M-1];
	return 0;
}