#include <bits/stdc++.h>
#define ll int
using namespace std;


int main()
{
    ifstream cin("input.txt");
    ofstream cout("output.txt");
    ll N,M;
    cin>>N>>M;
    vector<vector<int>> grafo(N);
    for(int i=0;i<M;i++)
    {
        ll a,b,c;
        cin>>a>>b>>c;
        a-=1;
        b-=1;
        if(c==0)
        {
            continue;
        }
        grafo[a].push_back(b);
        grafo[b].push_back(a);
    }

    vector<int> parent(N,-1);
    vector<bool> visto(N,false);
    bool f=false;
    ll st_=-1;
    ll end_=-1;
    
    for(int i=0;i<N;i++)
    {
        if(f)
        {
            break;
        }
        if(!visto[i])
        {
            stack<array<ll,2>> st;
            st.push({i,i});
            while (!st.empty())
            {
                auto [node,p_]=st.top();
                st.pop();
                if(!visto[node])
                {
                    visto[node]=true;
                    for(auto v:grafo[node])
                    {
                        if(!visto[v] and v!=p_)
                        {
                            parent[v]=node;
                            st.push({v,node});
                        }
                        if(visto[v] and v!=p_)
                        {
                            f=true;
                            parent[v]=node;
                            st_=v;
                            end_=node;
                        }
                    }
                }
            }
            

        }
    }


    //reco
    vector<ll> sol;
    ll cur_=end_;
    while( cur_!=st_)
    {   

        sol.push_back(cur_+1);
        cur_=parent[cur_];
    }
    sol.push_back(cur_+1);
    cout<<sol.size()<<"\n";
    for(auto x:sol)
    {
        cout<<x<<" ";
    }
    

}