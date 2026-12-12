#include <bits/stdc++.h>
#define ll long long
using namespace std;


int main()
{
    ifstream cin("input.txt");
    ll T;
    cin>>T;
    for(int t=0;t<T;t++)
    {
        ll A,B,K;
        cin>>A>>B>>K;
        ll N=A+B+K;
        // includi opiu ovlte il root di N pk tnato aumt il cilco dopo di olo +1 quini va bene ese ano anvbbe mesos il controlo 
        vector<ll> div;
        for(ll d=1;d*d<=N;d++)
        {
            if(N%d==0)
            {
                div.push_back(d);
                div.push_back(N/d);
            }
        }
        ll max_=0;
        for(auto &x:div)
        {
            ll y2=x-(B%x);
            ll y1=x-(A%x);

            if(min(y1,y2)<=K)
            {
                max_=max(max_,x);
            }   

        }
        cout<<max_<<"\n";



    }
   
    

}