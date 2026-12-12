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
        ll N,M;
        cin>>N>>M;
        
        if(N==1)
        {
            string S;
            cin>>S;

            ll cur_=0;
            ll sol_=0;
            bool one=true;
            if(S[0]=='0')
            {
                one=false;
            }
            for(int i=0;i<M;i++)
            {
                if(!one and S[i]=='0')
                {
                    cur_+=1;
                
                }
                else if(one and S[i]=='1')
                {
                    cur_+=1;
                }
                else
                {
                    sol_+=(cur_/3);
                    cur_=1;
                    if(S[i]=='0')
                    {
                        one=false;
                    }
                    else
                    {
                        one=true;
                    }
                }

            }
            sol_+=cur_/3;
            cout<<sol_<<"\n";
        }



    }
   
    

}