#include <bits/stdc++.h>
#define ll long long
using namespace std;
struct cp
{
    ll d;
    char l;
};

static int chiamate = 0;
static string str;
static vector<string> sub;
void rispondi(string out);
int chiedi(int K);
void indovina(int N)
{
    ll last_=N*(N+1)/2;
    string S="abcdefghijklmnopqrstuvwxyz";
    ll char_idx=N-1;
    vector<cp> dist;
    for(int i=0;i<N;i++)
    {   
        ll cur_=chiedi(last_);
        dist.push_back({cur_,S[char_idx]});
        char_idx-=1;
        last_-=cur_;
    }
    sort(dist.rbegin(),dist.rend(),[](auto x,auto y)
    {
        return x.d<y.d;
    });

    string sol;
    for(auto [d,l]:dist)
    {
        sol+=l;
    }
    rispondi(sol);

}