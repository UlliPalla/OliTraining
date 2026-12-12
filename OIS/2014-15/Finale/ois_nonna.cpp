#include <bits/stdc++.h>
#define ll long long
using namespace std;
#define MAXN 5000
#define MAXK 5000
#define MAXP 1000000

int mangia(int N, int K, int P[]) {
    vector<ll> a(N);
    ll sum_=0;
    for(int i=0;i<N;i++)
    {
        sum_+=P[i];
        a[i]=P[i];
    }   
    ll min_e=1e14;
    vector<bool> DP(K+1,false);
    DP[0]=true;
    for(auto &x:a)
    {
        for(int i=K;i>=0;i--)
        {
            if(DP[i])
            {
                if(i+x>=K and i+x<min_e)
                {
                    min_e=i+x;
                }
                else if(i+x<K)
                {
                    DP[i+x]=true;
                }
            }
        }
    }
    

    //cout<<min_e;
    return min_e;
}


int P[MAXN];

int main() {
    FILE *fr, *fw;
    int N, K, i;

    fr = fopen("input.txt", "r");
    fw = fopen("output.txt", "w");
    assert(2 == fscanf(fr, "%d %d", &N, &K));
    for(i=0; i<N; i++)
        assert(1 == fscanf(fr, "%d", &P[i]));

    fprintf(fw, "%d\n", mangia(N, K, P));
    fclose(fr);
    fclose(fw);
    return 0;
}