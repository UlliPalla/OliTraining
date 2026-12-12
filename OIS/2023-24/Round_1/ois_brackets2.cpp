// NOTE: it is recommended to use this even if you don't understand the following code.

#include <bits/stdc++.h>
#include <iostream>
#include <string>
#include <vector>

using namespace std;


int main() {
    // uncomment the two following lines if you want to read/write from files
    ifstream cin("input.txt");
    //ofstream cout("output.txt");

    int N;
    cin >> N;
    
    vector<int> A(N);
    for (int i = 0; i < N; ++i)
        cin >> A[i];
    
    string ans = "";
    A.push_back(0);
    string a="";
    long long L=0;
    for(int num:A){
        L+=num;

    }
    
    vector<vector<int>> DP(N+1,vector<int> (L+1,0));
    DP[0][0]=true;

    vector<vector<int>> cost;

    for (int i=1;i<N+1;i++){

        for (int j=L;j>=0;j--){

            if (DP[i-1][j]==true){

                if (j+A[i-1]<=L){

                    DP[i][j+A[i-1]]=true;

                }
                if (j-A[i-1]>=0){

                    DP[i][j-A[i-1]]=true;

                }

            }
        }
    }
    vector<int> sol;
    if (DP[N][0]==false){
        ans="-1";
    }
    else{
        int pos=1;
        for(int i=N;i>=0;i--){
            int k=pos+A[i]-1;
            if(DP[i][pos+A[i]-1]){
                sol.push_back(-1);
                pos+=A[i];


            }
            else{
                sol.push_back(1);
                pos-=A[i];


            }

        }
        reverse(begin(sol),end(sol));
        sol.pop_back();
        for(int i=0;i<N;i++){
            if(sol[i]==-1){
               ans.append(A[i], ')'); 

            }
            else{
                ans.append(A[i],'(');
            }
        }
    }
 






    // INSERT YOUR CODE HERE
    
    
    cout << ans << endl;

    return 0;
}