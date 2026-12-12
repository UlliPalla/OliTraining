#include <bits/stdc++.h>
#define ll long long
using namespace std;



int main()
{
    ll MAX=1e6+1;
    ifstream cin("input.txt");
    ll N;
    cin>>N;
    if(N%2==0)
    {
        cout<<(N/2+1)*(N/2+1);
    }
    else
    {
        cout<<(N/2+1)*(N/2+2);
    }
}