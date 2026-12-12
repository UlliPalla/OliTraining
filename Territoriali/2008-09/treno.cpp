#include <iostream>
#include <bits/stdc++.h>
#define ll long long
using namespace std;

vector<pair<ll, ll>> ans3;

void init3() {
    string st="AAABBB**";
    string tg="ABABAB**";
    
    queue<string> q;
    unordered_map<string, string> p;
    unordered_map<string, pair<ll, ll>> m;
    
    q.push(st);
    p[st]=st;
    
    while(!q.empty()) 
    {
        string c=q.front();
        q.pop();
        
        if(c==tg) 
        {
            break;
        }
        
        int e=c.find("**");
        
        for(int i=0; i<=6; i++) 
        {
            if(c[i]!='*' && c[i+1]!='*') 
            {
                string nx=c;
                nx[e]=c[i];
                nx[e+1]=c[i+1];
                nx[i]='*';
                nx[i+1]='*';
                
                if(p.find(nx)==p.end()) 
                {
                    p[nx]=c;
                    m[nx]={i+1, e+1};
                    q.push(nx);
                }
            }
        }
    }
    
    string c=tg;
    
    while(c!=st) 
    {
        ans3.push_back(m[c]);
        c=p[c];
    }
    
    reverse(ans3.begin(), ans3.end());
}

ll getK(ll n) {
    if(n==3) 
    {
        return ans3.size();
    }
    
    if(n==4) 
    {
        return 5;
    }
    
    return 6+getK(n-2);
}

void solve(ll n) {
    if(n==3) 
    {
        for(auto x : ans3) 
        {
            cout<<x.first<<" "<<x.second<<"\n";
        }
        return;
    }
    
    if(n==4) 
    {
        cout<<4<<" "<<9<<"\n";
        cout<<6<<" "<<4<<"\n";
        cout<<2<<" "<<6<<"\n";
        cout<<5<<" "<<2<<"\n";
        cout<<9<<" "<<5<<"\n";
        return;
    }
    
    cout<<n<<" "<<2*n+1<<"\n";
    cout<<2*n-1<<" "<<n<<"\n";
    cout<<n-1<<" "<<2*n-1<<"\n";
    cout<<2*n-3<<" "<<n-1<<"\n";
    
    solve(n-2);
    
    cout<<2*n-1<<" "<<2*n-3<<"\n";
    cout<<2*n+1<<" "<<2*n-1<<"\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ifstream in("input.txt");
    if(in.good()) 
    {
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    }


    ll n;
    
    if(cin>>n) 
    {
        cout<<getK(n)<<" "<<n<<"\n";
        
        solve(n);
    }
    
    return 0;
}