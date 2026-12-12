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
        ll N;
        cin>>N;
        string S;
        cin>>S;
        bool in_=false;
        ll max_=0;
        ll sol_=0;
        vector<ll> C;
        ll cur_=0;
        for(int i=0;i<N;i++)
        {
            if(S[i]=='-')
            {
                C.push_back(cur_);
                cur_=0;
                in_=false;
            }
            else
            {
                if(!in_)
                {
                    cur_+=1;
                    max_=max(max_,cur_);
                    sol_+=1;
                    in_=true;
                }
                else
                {
                    cur_+=1;
                    max_=max(max_,cur_);
                   
                }
            }
        }
        vector<ll> clean;
        C.push_back(cur_);
        
        for(auto &x:C)
        {
            //cout<<x<<" ";
            if(x!=0)
            {
                clean.push_back(x);
            }

        }
        max_=0;
        sort(clean.rbegin(),clean.rend());
        for(int i=0;i<clean.size();i++)
        {
            if((i+1)+clean[i]/2>max_)
            {
                max_=(i+1)+clean[i]/2;
            }
        }
        //cout<<"\n";
        cout<<sol_<<" "<<max_<<"\n";


    }
   
    

}