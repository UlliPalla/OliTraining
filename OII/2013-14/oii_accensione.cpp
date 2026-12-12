#include <bits/stdc++.h>
#define ll long long
using namespace std;


int main() {
    
    ifstream cin("input.txt");
   

    int T;
    cin >> T;

    vector<array<ll,2>> X(T);
    vector<ll> sol(T);
   
    for (auto& tc : X) {
        cin >> tc[0] >> tc[1];
    }

    for(int i=0;i<T;i++)
    {
        ll c=0;
        if(X[i][1]==1)
        {
            sol[i]=X[i][0]*X[i][0];
        }
        else
        {
            for(int j=1;j<=(int)sqrt(X[i][0]);j++)
            {
                c+=2*(int(X[i][0]/j));
            }
            c-=((int)sqrt(X[i][0]))*((int)sqrt(X[i][0]));
            sol[i]=c;
        }
    }
    for (int i=0;i<T;i++) 
    {
        cout<<sol[i]<<"\n ";
    }
    return 0;
}