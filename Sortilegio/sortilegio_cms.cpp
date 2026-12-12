#include <bits/stdc++.h>
#define ll long long
using namespace std;

vector<pair<int, int>> stila(int N, int M, int Q, vector<int> C,vector<int> T, vector<int> S)
 {
    vector<pair<int, int>> R(N);
    vector<array<int,2>>  sol(N);
    vector<vector<int>> P(N ,vector<int> (M,0));
    for(int i=0;i<Q;i++)
    {
        P[C[i]][T[i]]=max(P[C[i]][T[i]],S[i]);
    }
    for(int i=0;i<N;i++)
    {
        sol[i][1]=i;
        for(int j=0;j<M;j++)
        {
            sol[i][0]+=P[i][j];
        }
    }
    sort(sol.rbegin(),sol.rend());
    for(int i=0;i<N;i++)
    {
        R[i].first=sol[i][1];
        R[i].second=sol[i][0];
    }
    return R;
}



#ifndef EVAL

int main(void) {
    ifstream cin("input.txt");
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    int N, M, Q; cin >> N >> M >> Q;

    vector<int> C(Q), T(Q), S(Q);
    for(auto &x: C) cin >> x;
    for(auto &x: T) cin >> x;
    for(auto &x: S) cin >> x;

    auto R = stila(N, M, Q, C, T, S);

    for(auto [c, x]: R) {
        cout << c << " " << x << "\n";
    }
}

#endif