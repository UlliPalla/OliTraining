#include <bits/stdc++.h>
#define ll long long
using namespace std;



int main()
{
    ifstream cin("input.txt");
    ll N,M;
    cin>>N>>M;
    if(N<=M)
    {
        for(int i=0;i<N;i++)
        {
            for(int j=0;j<M;j++)
            {
                //+-1
                if(i!=0)
                {                
                    if(i==j+1 and i!=0)   
                    {
                        cout<<"#";
                    }
                    else if(i==N-1 and j>=i and j!=M-1)
                    {
                        cout<<"#";
                    }
                    else
                    {
                        cout<<".";
                    }
                }
                else
                {
                    cout<<".";
                }
                
            }
            cout<<"\n";
        }
    }
    else
    {
        cout<<-1;
    }

}