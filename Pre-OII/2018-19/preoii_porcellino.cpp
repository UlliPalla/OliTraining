#include <bits/stdc++.h>
#define ll long long
using namespace std;
static FILE *in, *out;
static int N;
static int prev_query = 0;
static int query_cnt = 0;
bool chiedi(int x);
int indovina()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    ll x=0;
    chiedi(0);
    ll sol_=0;
    for(int i=0;i<30;i+=2)
    {
        x^=(1LL<<i);
        bool r1=chiedi(x);
        x^=(1LL<<(i+1));
        bool r2=chiedi(x);
        if(r1&&r2)
        {
            sol_|=(1LL<<i);
        }
        else if(!r1&&r2)
        {
            sol_|=(1LL<<(i+1));
        }
        else if(!r1&&!r2)
        {
            sol_|=(1LL<<i);
            sol_|=(1LL<<(i+1));
        }
    }
    return sol_;
}
