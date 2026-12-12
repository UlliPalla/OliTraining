#include <bits/stdc++.h>
#define ll long long
#define MAXN 10000000
using namespace std;
static int N, i;
static int M[MAXN], P[MAXN];

long long solve(int N, int* M, int* P)
{
    vector<ll> diff(N);
    ll sum_P=0;
    for(int i=0;i<N;i++)
    {
        diff[i]=M[i]-P[i];
        sum_P+=P[i];

    }
    sort(diff.rbegin(),diff.rend());
    for(int i=0;i<N/2;i++)
    {
        sum_P+=diff[i];

    }
    return sum_P;
}