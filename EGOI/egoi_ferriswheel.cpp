#include <bits/stdc++.h>
#define ll long long
using namespace std;

void pv2(vector<array<ll,2>> &a )
{

    cout<<"\n";
    for(int i=0;i<a.size();i++)
    {
        cout<<a[i][0]<<" "<<a[i][1]<<"\n";
    }
    cout<<"\n";
}
void pv(vector<ll> &a)
{
    for(int i=0;i<a.size();i++)
    {
        cout<<a[i]<<" ";
    }
    cout<<"\n";
}
void rv(vector<ll> &a, ll i,ll j)
{
    reverse(a.begin()+i,a.begin()+j);
    //pv(a);
}
void pm(vector<vector<ll>> &X)
{
    for(int i=0;i<X.size();i++)
    {
        for(int j=0;j<X[i].size();j++)
        {
            cout<<X[i][j]<<" ";
        }
        cout<<"\n";
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    ifstream cin("input.txt");

    ll N;
    cin>>N;
    string S;
    cin>>S;

    if(S[0]!='-' and S[N-1]!='+')
    {
        cout<<"YES\n";
        vector<ll> I;
        I.push_back(0);
        for(int i=1;i<N;i++)
        {
            if(S[i]!=S[i-1])
            {
                I.push_back(i);
            }
        }
        I.push_back(N);

        vector<ll> sol_;
        sol_.reserve(N);
        ll m = I.size()-1;

        for(int j=I[m]-1;j>=I[m-1];j--)
        {
            sol_.push_back(j);
        }

        for(int i=1;i<m-1;i+=2)
        {
            for(int j=I[i+1]-1;j>=I[i];j--)
            {
                sol_.push_back(j);
            }
            for(int j=I[i-1];j<I[i];j++)
            {
                sol_.push_back(j);
            }
        }

        for(int j=I[m-2];j<I[m-1];j++)
        {
            sol_.push_back(j);
        }

        pv(sol_);
    }
    else
    {
        cout<<"NO\n";
    }
}