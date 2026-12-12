// NOTE: it is recommended to use this even if you don't understand the following code.

#include <fstream>
#include <iostream>
#include <string>
#include <vector>
#include <bits/stdc++.h>
#define ll long long
using namespace std;


const ll INF=1e18;
int main() {
    // uncomment the two following lines if you want to read/write from files
    ifstream cin("input.txt");
    // ofstream cout("output.txt");

    int N, M;
    cin >> N >> M;

    vector<vector<ll>> A(N, vector<ll>(M));
    for (int j = 0; j < N; ++j) {
        for (int i = 0; i < M; ++i){
            cin >> A[j][i];
       }
    }
    long long K = 500; 
    vector<vector<ll>> C(N, vector<ll>(M));
  
    for (int j = 0; j < N; ++j) {
        for (int i = 0; i < M; ++i){

            cin >> C[j][i];
            
           
        }
    }
    ll sol=-INF;

    vector<vector<ll>> p_row(M,vector<ll>(K,-INF)); 
    vector<vector<ll>> c_row(M,vector<ll>(K,-INF));
    ll CV;
    for(int i=0;i<N;i++)
    {
        for(int j=0;j<M;j++)
        {
            
            ll val=A[i][j];
            ll cur_c=C[i][j];
            
            for(int c=0;c<K;c++)
            {
                ll bp=-INF;

                if(i>0)
                {
                    bp=max(bp,p_row[j][c]);
                }

                if(j>0)
                {
                    bp=max(bp,c_row[j-1][c]);
                }

                if(bp!=-INF)
                {
                    c_row[j][c]=val+bp;
                }

                else
                {
                    c_row[j][c]=-INF;
                }

                if(c==cur_c)
                {
                    c_row[j][c]=max(c_row[j][c],val);

                    sol=max(sol,c_row[j][c]);

                }


            }
            
        }
        p_row=c_row;
    }


    cout << sol << endl;

    return 0;
}