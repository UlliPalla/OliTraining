#include <bits/stdc++.h>
#define ll long long
using namespace std;


int main()
{
    ifstream cin("input.txt");
    vector<array<ll,2>> sol;
    int N;
    cin>>N;
    string S;
    cin>>S;
    ll b_=0;
    ll R=N-1;
    for(int L=0;L<N;L++)
    {
        if(S[L]=='(')
        {
            b_+=1;
        }
        else
        {
            b_-=1;
        }
        if(b_<0)
        {
            while(R>L and S[R]!='(')
            {
                R-=1;
            }
            sol.push_back({L,R});
            swap(S[L],S[R]);
            b_=1;
            R-=1;
        }
    }
    cout<<sol.size()<<"\n";
    for(auto [a,b]:sol)
    {
        cout<<a<<" "<<b<<"\n";
    }


    return 0;
}