#include <stdio.h>
#include <assert.h>

#define MAXN 1000000

int N,K,i;
int T[MAXN];

int main(){
    assert(2==scanf("%d%d",&N,&K));
    for(i=0;i<N;i++)assert(1==scanf("%d",&T[i]));
    long long w=0,max_;
    for(i=0;i<K;i++)w+=T[i];
    max_=w;
    for(i=K;i<N;i++){
        w+=T[i];
        w-=T[i-K];
        if(w>max_)max_=w;
    }
    printf("%lld\n",max_);
    return 0;
}