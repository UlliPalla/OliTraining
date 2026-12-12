#include <iostream>
#include <vector>
#include <cstdio>

using namespace std;

int main(){
    freopen("input.txt","r",stdin);
    freopen("output.txt","w",stdout);

    int R,C;
    if(!(cin>>R>>C))return 0;

    vector<vector<int>> M(R,vector<int>(C));
    for(int i=0;i<R;i++){
        for(int j=0;j<C;j++){
            cin>>M[i][j];
        }
    }

    vector<vector<bool>> visto(R,vector<bool>(C,false));
    int iland=0;
    int d[4][2]={{-1,0},{1,0},{0,-1},{0,1}};

    for(int i=0;i<R;i++){
        for(int j=0;j<C;j++){
            if(visto[i][j]||M[i][j]==0)continue;

            visto[i][j]=true;
            vector<pair<int,int>> stack;
            stack.push_back({i,j});
            bool bordo=false;

            while(!stack.empty()){
                pair<int,int> curr=stack.back();
                stack.pop_back();
                int nr=curr.first;
                int nc=curr.second;

                if(nr==0||nr==R-1||nc==0||nc==C-1){
                    bordo=true;
                }

                for(int k=0;k<4;k++){
                    int r=d[k][0];
                    int c=d[k][1];
                    int i_=nr+r;
                    int j_=nc+c;

                    if(i_>=0&&i_<R&&j_>=0&&j_<C){
                        if(M[i_][j_]==1&&!visto[i_][j_]){
                            visto[i_][j_]=true;
                            stack.push_back({i_,j_});
                        }
                    }
                }
            }
            if(!bordo)iland+=1;
        }
    }

    cout<<iland<<endl;

    return 0;
}