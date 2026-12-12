#include <bits/stdc++.h>
#define ll long long
using namespace std;


int trova_massimo(int N, vector<int> V)
{
    sort(V.rbegin(),V.rend());

    return V[0];

}