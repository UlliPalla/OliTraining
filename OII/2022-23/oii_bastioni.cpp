#include <bits/stdc++.h>
#define ll long long
using namespace std;




int arrampicate(int N, string S)
{
    int sol_=1;
    S+='=';// da sosotire ocn = per casi che sono probalmitic i
    char cur_=S[0];
    bool d=false;
    for(int i=1;i<S.size()-1;i++)
    {

        if(S[i]=='=')
        {
            d=false;
            continue;
        }
        if(S[i]=='?')
        {
            if(d)
            {
                cur_=S[i];
                continue;
            }
            else
            {
                d=true;
                sol_+=1;
                cur_=S[i];
            }
        }
        if(cur_=='=' or cur_=='?')
        {
            d=false;
            cur_=S[i];
        }
        if(S[i]=='#')
        {
            d=false;
            sol_+=1;
            cur_=S[i+1];
        }
        else if(cur_!=S[i] and S[i]!='=' )
        {
            d=false;
            sol_+=1;
            cur_=S[i+1];
        }
        
    }
    return sol_;
}
