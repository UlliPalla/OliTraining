// NOTE: it is recommended to use this even if you don't understand the following code.

#include <fstream>
#include <iostream>
#include <string>
#include <vector>
#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    // uncomment the two following lines if you want to read/write from files
    ifstream cin("input.txt");
    // ofstream cout("output.txt");

    int N;
    cin >> N;

    vector<int> P(N);
    for (int i = 0; i < N; ++i)
    {
        cin >> P[i];
    }
    int Q;
    cin >> Q;

    vector<int> A(Q), B(Q);
    for (int i = 0; i < Q; ++i)
    {
        cin >> A[i] >> B[i];
    }
    vector<int> R(Q);

    vector<bool> vis(N,false);
    vector<ll> n_a(N);
    vector<ll> p_a(N);
    vector<ll> len_a;
    ll idx=0;

    for(int i=0;i<N;i++)
    {
        if(vis[i]==false)
        {
            ll cur=i;
            ll cur_p=0;

            while(vis[cur]==false)
            {
                vis[cur]=true;
                p_a[cur]=cur_p;
                n_a[cur]=idx;
                cur_p+=1;
                cur=P[cur];

            }

            idx+=1;
            len_a.push_back(cur_p);


        }
    }

    


    for (int i = 0; i < Q; ++i)
    {
        if(n_a[A[i]]!=n_a[B[i]])
        {
            cout<<-1<<" ";
            
        }
        else
        {
            cout<<min(abs(p_a[A[i]]-p_a[B[i]]),len_a[n_a[A[i]]]-abs(p_a[A[i]]-p_a[B[i]]))<<" ";
        }
        
        
        
        
    }



        
        
    
    
    
    cout << endl;

    return 0;
}