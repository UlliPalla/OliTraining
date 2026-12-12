#include <bits/stdc++.h>
#define ll long long 
using namespace std;
#include <stdio.h>
#include <assert.h>

#define MAXN 100000

int sfangate(int N, int V[]) 
{
    ll sum_=0;
    vector<ll> a(N);
    for(int i=0;i<N;i++)
    { 
        sum_+=V[i];
        a[i]=V[i];
    }
    if(sum_>0)
    {
        return 0;
    }
    ll idx_=0;
    sort(a.begin(),a.end());
    while(sum_<=0)
    {
        sum_-=2*a[idx_];
        idx_+=1;
    }
    return idx_;
}


int V[MAXN];

int main() {
    FILE *fr, *fw;
    int N, i;

    fr = fopen("input.txt", "r");
    fw = fopen("output.txt", "w");
    assert(1 == fscanf(fr, "%d", &N));
    for(i=0; i<N; i++)
        assert(1 == fscanf(fr, "%d", &V[i]));

    fprintf(fw, "%d\n", sfangate(N, V));
    fclose(fr);
    fclose(fw);
    return 0;
}