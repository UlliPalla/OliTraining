#include <bits/stdc++.h>
#define ll long long
using namespace std;



int main()
{
    ifstream cin("input.txt");
    ll T;

    ll sol_=0;
    cin>>T;
    for(int t=0;t<T;t++)
    {
        ll N;
        bool f=false;
        cin>>N;
        ll p_=0;
        for(int i=61;i>=0;i--)
        {
            ll k=(N>>i);
            if(((N>>i)&1)==1 and !f)
            {
                f=true;
            }
            else if(((N>>i)&1)==0 and f)
            {
                p_+=(1LL<<i);
            }



        }
        sol_+=p_;

    }
    cout<<sol_;
   
    

}