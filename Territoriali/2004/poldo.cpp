#include <iostream>
#include <vector>
#include <algorithm>
#include <cstdio> 
using namespace std;
int main() {
    freopen("input.txt","r",stdin);
    freopen("output.txt","w",stdout);

    int N;
    cin >> N;

    vector<int> D(N);
    for (int i=0;i<N;i++){
        cin>>D[i];
    }
    vector<int> DP(N, 1);
    for (int i=0;i<N;i++){
        int max_val=1;
        for (int j=0;j<i;j++){
            if (D[j]>D[i]){
                if (DP[j]+1>max_val){
                    max_val=DP[j]+1;
                }
            }
        }
        DP[i]=max_val;
    }

  
    int r=0;
    for (int i=0;i<N;i++){
        if (DP[i]>r){
            r=DP[i];
        }
    }

    cout<<r<<endl;

    return 0;
}