#include <iostream>
#include <vector>
#include <bits/stdc++.h>
using namespace std;

vector<int> verifica(int N, vector<int> T) {
    vector<int> sol;

    int L=0;
    int R=N-1;


    for(int i=N-1;i>=0;i--){
       if(T[R]>=i)
       {
            sol.push_back(R);
            R--;

       } 
       else if (T[L]>=i)
       {
            sol.push_back(L);
            L++;

       }
       else
       {
            return {};
       }
       
    }
    reverse(sol.begin(),sol.end());
    return sol;
}
