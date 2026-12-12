#include <algorithm>
using namespace std;

int tempo_massimo(int N, int A[], int B[]) {
    vector<vector<long long>> dp(2,vector<long long>(N+1,0));
    for (int i=N-1;i>=0;i--){
        long long re=max(dp[1][i+1]+A[i],dp[0][i+1]);
        dp[1][i]=re;
        dp[0][i]=max(re,dp[1][i+1]+B[i]);
    }
    return dp[0][0];
}      