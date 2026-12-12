#include <bits/stdc++.h>
#define ll long long
using namespace  std;

int main()
{
    ifstream cin("input.txt");
    ofstream cout("output.txt");
    ll N,M;

    cin>>N>>M;
    // 2(i)+1 2(i)
    vector<vector<ll>> grafo(2*N+2);
    vector<ll> num_c(2*N+2);
    vector<ll> fsol(2*N+2);
    for(int i=0;i<M;i++)
    {
        ll a,b;
        cin>>a>>b;
        grafo[2*a+1].push_back(2*b);
        grafo[2*b].push_back(2*a+1);
        num_c[2*a+1]+=1;
        num_c[2*b]+=1;
        if(i<N)
        {
            fsol[2*a+1]=2*b;
            fsol[2*b]=2*a+1;
        }
       
    }
    stack<ll> st;
    bool gd=true;
    for(int i=0;i<2*N;i++)
    {
        if(num_c[i]==0)
        {
            gd=false;
            break;
        }
        if(num_c[i]==1)
        {
            st.push(i);
        }
    }
    if(!gd)
    {
        cout<<-1;
        return 0;
    }

    vector<array<ll,2>> sol;
    vector<bool> visto(2*N,false);
    while(!st.empty())
    {
        ll node=st.top();
        st.pop();
        if(visto[node])
        {
            continue;
        }
        ll ad=-1;
        for(auto v:grafo[node])
        {
            if(!visto[v])
            {
                ad=v;
            }
        }
        if(ad==-1)
        {
            cout<<-1;
            return 0;
        }

        sol.push_back({node,ad});
        num_c[node]=0;
        num_c[ad]=0;
        visto[node]=true;
        visto[ad]=true;
        for(auto v:grafo[ad])
        {
            if(visto[v])
            {
                continue;
            }
            num_c[v]-=1;
            if(num_c[v]==1)
            {
                // andrebbe controlalto che num_c[v]]==0 e dare impossible epr non ce nessuno tc faceco una sol con solo -1 
                st.push(v);
            }
            else if(num_c[v]==0)
            {
                cout<<-1;
                return 0;
            }
        }
    }
    if(sol.size()==N)
    {
        cout<<-1;
        return 0;
    }




    // se non qui allor aho solo anelli pari per il motivo dei tc non malevoli 
    for(int i=0;i<2*N;i++)
    {
        if(!visto[i] and i%2==1)
        {
        
            stack<ll> s;
            s.push(i);
            while(!s.empty())
            {
                ll node=s.top();
                s.pop();
                visto[node]=true;
                for(auto v:grafo[node])
                {
                    if(!visto[v] and v!=fsol[node])
                    {
                        sol.push_back({v,node});
                        visto[v]=true;
                        
                        s.push(fsol[v]);
                        break;
                    }
                }
            } 
        }
    }
    if(sol.size()!=N)
    {
        cout<<-1;
        return 0;
    }
    for(int i=0;i<sol.size();i++)
    {   
        ll a=sol[i][0];
        ll b=sol[i][1];
        //cout<<a<<" "<<b<<"\n";
        if(a%2==0)
        {
            swap(sol[i][0],sol[i][1]);
        }
    }
    sort(sol.begin(),sol.end());
    for(auto [a,b]:sol)
    {
        cout<<(a-1)/2<<" "<<b/2<<"\n";
    }

}