#include <iostream>
#include <vector>
#include <cstdio>

using namespace std;

int main(){
    freopen("input.txt","r",stdin);
    freopen("output.txt","w",stdout);

    int N,S;
    cin>>N>>S;

    vector<int>H(N);
    for(int i=0;i<N;i++)cin>>H[i];



    long long M=1000000000000037LL;
    vector<long long>DP(S+1,0);
    DP[0]=1;

    for(int i=0;i<N;i++){
        int h=H[i];
        for(int j=S;j>=h;j--){
            DP[j]=(DP[j]+DP[j-h])%M;
        }
    }

    for(int i=0;i<N;i++){
        int h=H[i];
        vector<long long>DP_C=DP;
        for(int j=h;j<=S;j++){
            DP_C[j]=(DP_C[j]-DP_C[j-h]+M)%M;
        }
        if(DP_C[S]>0){
            cout<<"NO"<<endl;
        }else{
            cout<<"YES"<<endl;
        }
    }

    return 0;
}