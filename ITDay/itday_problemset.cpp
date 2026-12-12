#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

vector<int> bilancia(int N, int M, vector<vector<int>> S) {
    
    vector<int> sol;
    vector<bool> visto(M,false);
    sort(S.begin(),S.end(),[](const vector<int>& a,const vector<int>& b){
        return a.size()<b.size();
    } );

    

    for(int i=0;i<N-1;i++){

        vector<bool> p(M,false);
        for(int x:S[i+1])p[x]=true;
        for(int x:S[i])if(!p[x])return {};

    }

    for(int i=0;i<N;i++){
        for(int x:S[i]){
            if(!visto[x]){
                sol.push_back(x);
                visto[x]=true;
            }
        }

    }

    for(int i=0;i<M;i++){
        if(!visto[i])sol.push_back(i);
    }
    return sol;
}