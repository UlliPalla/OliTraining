#include <bits/stdc++.h>
#define ll long long
using namespace std;

vector<int> cucina(int N, int K, int X, vector<int> H)
{   
    vector<int> sol(X,0);
   
    if(K==N)
    {
        return sol;
    }
    else if(K!=N)
    {   
       
        vector<int> arr(X,0);
        ll idx=0;
        ll count=0;
        sort(H.begin(),H.end());
        for(int i=0;i<X;i++)
        {
            ll c=0;
            for(int j=i;j<X;j++)
            {
                if(i==0)
                {
                    count=0;
                    while(H[idx]==j)
                    {
                        idx+=1;
                        count+=1;
                    }
                    arr[j]=count;
                }
                if(c+arr[j]>K)
                {
                    c=K;
                }
                else
                {
                    c+=arr[j];
                }
                if(c>0)
                {
                    c-=1;
                    sol[i]+=1;
                }

            }
        }
    }

    return sol;
}
