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
    ll sol_=0;
    for(int i=0;i<N;i++)
    {
        if(S[i]=='R')
        {
            sol_+=1;
        }
        else
        {
            sol_-=1;
        }
    }
    cout<<abs(sol_);
}