#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main()
{
    ifstream cin("input.txt");
    ll N;
    cin>>N;
    ll p_1=0;
    ll p_2=0;
    ll p_3=0;
    for(int i=0;i<N;i++)
    {
        ll a,b,c,d;
        cin>>a>>b>>c>>d;
        if(a==b and c==d)
        {
            if(a>c)
            {
                p_1+=1;
            }
            else if(c==a)
            {
                p_3+=1;
            }
            else
            {
                p_2+=1;
            }
        }
        else if(a==b)
        {
            p_1+=1;
        }
        else if(c==d)
        {
            p_2+=1;
        }
        else
        {
            if(10*min(a,b)+max(a,b)>10*min(c,d)+max(c,d))
            {
                p_1+=1;

            }
            else if(10*min(a,b)+max(a,b)==10*min(c,d)+max(c,d))
            {
                p_3+=1;
            }
            else
            {
                p_2+=1;
            }
        }
    }
    cout<<p_1<<" "<<p_2<<" "<<p_3; 
}