#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int LOG=30;



int main()
{
    ifstream cin("input.txt");
    ll N;
    cin>>N;
    vector<ll> C_MSB(LOG+1,0);
    vector<ll> R_MSB(LOG+1,0);

    for(int i=0;i<N;i++)
    {
        bool MSB_=false;
        ll x;
        cin>>x;
        for(int i=LOG;i>=0;i--)
        {
            if(((x>>i)&1)==1)
            {
                if(!MSB_)
                {
                    C_MSB[i]+=1;
                    MSB_=true;
                }
                else
                {
                    R_MSB[i]+=1;
                }
            }
        }
        for(int i=0;i<=LOG;i++)
        {
            if(C_MSB[i]>R_MSB[i]+1)
            {
                cout<<"NO\n";
                break;
            }
            else if(i==LOG)
            {
                cout<<"YES\n";
            }
        }
        


    }
}