#include <bits/stdc++.h>
#define ll long long
using namespace std;



int main()
{
    ifstream cin("input.txt");
    ll N;
    cin>>N;
    string S;
    cin>>S;
    string A,B,C;
    A="qwertyuiop";
    B="asdfghjkl";
    C="zxcvbnm";
    unordered_map<char,char> mp;
    for(int i=0;i<A.length()-1;i++)
    {
        mp[A[i]]=A[i+1];
    }
    for(int i=0;i<B.length()-1;i++)
    {
        mp[B[i]]=B[i+1];
    }
    for(int i=0;i<C.length()-1;i++)
    {
        mp[C[i]]=C[i+1];
    }
    for(auto &x:S)
    {
        cout<<mp[x];
    }
}