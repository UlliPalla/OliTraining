#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ifstream cin("input.txt");
    
    ll T;
    cin>>T;
    for(int t=0;t<T;t++)
    {
        string S;
        cin>>S;
        
        if(S.length()<2)
        {
            cout<<-1<<"\n";
            continue;
        }
        
        ll c0=0;
        ll c2=0;
        ll c5=0;
        ll c7=0;
        for(int i=0;i<S.length();i++)
        {
            if(S[i]=='0')
            {
                c0+=1;
            }
            if(S[i]=='2')
            {
                c2+=1;
            }
            if(S[i]=='5')
            {
                c5+=1;
            }
            if(S[i]=='7')
            {
                c7+=1;
            }
        }
        
        ll sol_=-1;
        ll l=S[S.length()-1]-48;
        ll p=S[S.length()-2]-48;
        
        if((p==2 and l==5) or (p==5 and l==0) or (p==7 and l==5) or (p==0 and l==0))
        {
            sol_=0;
        }
        else if((p==5 and l==2) or (p==0 and l==5) or (p==5 and l==7))
        {
            sol_=1;
        }
        else if(l==5 and (c2>0 or c7>0))
        {
            sol_=1;
        }
        else if(l==0 and (c0>1 or c5>0))
        {
            sol_=1;
        }
        else if(p==2 and c5>0)
        {
            sol_=1;
        }
        else if(p==7 and c5>0)
        {
            sol_=1;
        }
        else if(p==5 and c0>0)
        {
            sol_=1;
        }
        else if(p==0 and c0>1)
        {
            sol_=1;
        }
        else if((c0>1) or (c2>0 and c5>0) or (c5>0 and c0>0) or (c7>0 and c5>0))
        {
            sol_=2;
        }
        else
        {
            sol_=-1;
        }
        
        cout<<sol_<<"\n";
    }
    return 0;
}
