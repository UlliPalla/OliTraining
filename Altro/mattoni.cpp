#include <iostream>
#include <vector>
#include <array>
#include <bits/stdc++.h>

using namespace std;

int solve(int N, int M, const vector<array<int, 2>>& coppie) {
    int risultato = 0;
    
    vector<int> diff(N+2,0);
    for(int i=0;i<M;i++)
    {
        diff[coppie[i][0]-1]++;
        diff[coppie[i][1]]--;
    }
    
    int par=0;
    vector<int> H;

    for(int i=0;i<N;++i)
    {
        par+=diff[i];
        H.push_back(par);

    }
    sort(H.begin(),H.end());


    return H[(N)/2];
}

int main() {
    ifstream cin("input.txt");

    int n, m;
    
    if (cin >> n >> m) {
        vector<array<int, 2>> coppie(m);
        
        for (int i = 0; i < m; ++i) {
            cin >> coppie[i][0] >> coppie[i][1];
        }

        int risultato = solve(n, m, coppie);

        cout << risultato << "\n";
    }

    return 0;
}