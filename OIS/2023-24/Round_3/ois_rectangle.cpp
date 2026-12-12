#include <bits/stdc++.h>
#define ll long long
using namespace std;



int main()
{
    ll MAX=1e6+1;
    ifstream cin("input.txt");
    ll N;
    cin>>N;
    vector<ll> V(N);
    vector<ll> S(MAX+1,0);
    for(int i=0;i<N;i++)
    {
        cin>>V[i];
        // mado a dire che ce un altro numero che e uguale a V[i];
        S[V[i]]+=1;
    }
    
    ll lato2=0;
    ll sol_=1;

    for(int i=MAX; i>=0;i-- )
    {
        if(S[i]>1)
        {
            lato2+=1;
            if(lato2<=2)
            {
                sol_*=i;
            }
        }
    }    
    if(lato2<2)
    {
        cout<<0;
    }
    else
    {
        cout<<sol_;
    }

    // sort O(NlogN)
    sort(V.begin(),V.end());
    // reverse sort O(NlogN)
    sort(V.rbegin(),V.rend());

    // reverse O(N)
    reverse(V.begin(),V.end());




}