#include <bits/stdc++.h>
#define ll long long
using namespace std;


bool cheack(ll N,ll K,vector<ll> A,vector<ll> B)
{

    if(A[0]<K)
    {
        if(B[0]>=abs(A[0]-K))
        {
            B[0]-=abs(A[0]-K);
        }
        else
        {
            return false;
        }
    }
    if(A[N-1]<K)
    {
        if(B[N-2]>=abs(A[N-1]-K))
        {
            B[N-2]-=abs(A[N-1]-K);
        }
        else
        {
            return false;
        }
    }


    for(int i=1;i<N-1;i++)
    {
        if(A[i]<K)
        {   
            if(B[i-1]<(K-A[i]))
            {
                if(B[i]>=(K-A[i]-B[i-1]))
                {
                    B[i]-=(K-A[i]-B[i-1]);
                }
                else
                {
                    return false;
                }
            }
        }
    }

    return true;
}


int main()
{
    ifstream cin("input.txt");
    ll T;
    cin>>T;
    for(int t=0;t<T;t++)
    {
        ll N;
        cin>>N;
        vector<ll> A(N);
        vector<ll> B(N-1);
        ll min_A=LONG_LONG_MAX;
        ll max_A=0;
        ll min_B=LONG_LONG_MAX;
        ll max_B=0;
        for(int i=0;i<N;i++)
        {
            cin>>A[i];
            max_A=max(A[i],max_A);
            min_A=min(A[i],min_A);

        }
        for(int i=0;i<N-1;i++)
        {
            cin>>B[i];
            max_B=max(B[i],max_B);
            min_B=min(B[i],min_B);
        }
        ll L=0;
        ll R=max_A+max_B;

        ll best_=0;
        //binary
        while(L<=R)
        {
            ll tm=(L+R)/2;
            if(cheack(N,tm,A,B))
            {
                L=tm+1;
                best_=tm;
            }
            else
            {
                R=tm-1;
            }
        }
        cout<<best_<<"\n";



    }
   
    

}