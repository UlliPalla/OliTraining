#include <bits/stdc++.h>
#define ll long long
using namespace std;



int main()
{
    ifstream cin("input.txt");
    ll N;
    cin>>N;
    ll pL,pR;
    for(int i=0;i<N;i++)
    {
        ll L,R;
        cin>>L>>R;
        
        if(i>0 and (pL>R or pR<L))
        {
            cout<<"NO";
            return 0;
        }
        pL=L;
        pR=R;
    }
    cout<<"YES";
}