#include <iostream>
#include <vector>
#include <algorithm>
#include <cstdio>

using namespace std;

int search_s(vector<int>&S,int dif){
    int l=0;
    int s=-1;
    int r=S.size()-1;
    while(l<=r){
        int m=(l+r)/2;
        if(S[m]>dif){
            r=m-1;
        }else{
            s=S[m];
            l=m+1;
        }
    }
    return s;
}

int pop_s(vector<int>&S,int s){
    int l=0;
    int r=S.size()-1;
    int m=0;
    while(l<=r){
        m=(r+l)/2;
        if(S[m]==s)return m;
        else if(S[m]>s)r=m-1;
        else l=m+1;
    }
    return m;
}

int search_s_m(vector<int>&S,int dif){
    int l=0;
    int s=-1;
    int r=S.size()-1;
    while(l<=r){
        int m=(l+r)/2;
        if(S[m]>dif){
            s=S[m];
            r=m-1;
        }else{
            l=m+1;
        }
    }
    return s;
}

int main(){
    freopen("input.txt","r",stdin);
    freopen("output.txt","w",stdout);

    int A,B,N;
    if(!(cin>>A>>B>>N))return 0;

    vector<int>F(N);
    for(int i=0;i<N;i++)cin>>F[i];
    vector<int>S(N);
    for(int i=0;i<N;i++)cin>>S[i];

    int P=A+B;
    sort(F.begin(),F.end(),greater<int>());

    vector<int>S_c=S;
    sort(S_c.begin(),S_c.end());
    sort(S.begin(),S.end());

    int worst=0;
    int best=0;

    for(int f:F){
        int s=search_s_m(S_c,P-f);
        if(s!=-1){
            S_c.erase(S_c.begin()+pop_s(S_c,s));
            worst++;
        }
    }

    for(int f:F){
        if(f>P){
            S.pop_back();
            best++;
        }else{
            int s=search_s(S,P-f);
            if(s==-1){
                S.pop_back();
                best++;
            }else{
                S.erase(S.begin()+pop_s(S,s));
            }
        }
    }

    cout<<best+1<<" "<<worst+1<<endl;

    return 0;
}