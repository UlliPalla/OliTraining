#include <iostream>
#include <vector>
#include <algorithm>
#include <cstdio>

using namespace std;

struct T {
    int id_p;
    int id_n;
    long long val;
};

int main(){
    

    int N,M;
    if(!(cin>>N>>M))return 0;

    vector<long long> P(N,0);

    for(int i=0;i<M;i++){

        int a,b;
        long long w;
        cin>>a>>b>>w;
        P[a]-=w;
        P[b]+=w;
    }

    vector<pair<long long,int>> neg;
    vector<pair<long long,int>> pos;

    for(int i=0;i<N;i++){

        long long p=P[i];
        if(p<0)neg.push_back({-p,i});
        else if(p>0)pos.push_back({p,i});
    }

    int p_idx=0;
    int n_idx=0;
    vector<T> sol;
    int ris=0;

    while(p_idx<pos.size()&&n_idx<neg.size()){

        if(pos[p_idx].first>neg[n_idx].first){

            long long v=neg[n_idx].first;
            pos[p_idx].first-=v;
            sol.push_back({pos[p_idx].second,neg[n_idx].second,v});
            n_idx++;
            ris++;

        }
        else if(pos[p_idx].first==neg[n_idx].first){

            long long v=neg[n_idx].first;
            sol.push_back({pos[p_idx].second,neg[n_idx].second,v});
            n_idx++;
            p_idx++;
            ris++;

        }
        else{

            long long v=pos[p_idx].first;
            sol.push_back({pos[p_idx].second,neg[n_idx].second,v});
            neg[n_idx].first-=v;
            p_idx++;
            ris++;

        }
    }

    cout<<ris<<endl;
    for(int i=0;i<ris;i++){
        cout<<sol[i].id_p<<" "<<sol[i].id_n<<" "<<sol[i].val<<endl;
    }

    return 0;
}