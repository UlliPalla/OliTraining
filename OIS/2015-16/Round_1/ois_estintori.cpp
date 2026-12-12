#include <iostream>
#include <vector>
#include <string>
#include <cstdio>

using namespace std;

int main(){
    freopen("input.txt","r",stdin);
    freopen("output.txt","w",stdout);

    int R,C;
    if(!(cin>>R>>C))return 0;

    vector<string>M(R);
    for(int i=0;i<R;i++)cin>>M[i];

    vector<vector<bool>>visto(R,vector<bool>(C,false));
    int dir[4][2]={{-1,0},{1,0},{0,1},{0,-1}};

    int stanze=0;
    int e=0;

    for(int r=0;r<R;r++){
        for(int c=0;c<C;c++){
            if(!visto[r][c]&&(M[r][c]=='.'||M[r][c]=='@')){
                bool esti=false;
                if(M[r][c]=='@'){
                    e+=1;
                    esti=true;
                }
                
                stanze+=1;
                visto[r][c]=true;
                vector<pair<int,int>>stack;
                stack.push_back({r,c});
                
                while(!stack.empty()){
                    pair<int,int>curr=stack.back();
                    stack.pop_back();
                    int r_=curr.first;
                    int c_=curr.second;
                    
                    for(int i=0;i<4;i++){
                        int nr=r_+dir[i][0];
                        int nc=c_+dir[i][1];
                        
                        if(nr>=0&&nr<R&&nc>=0&&nc<C){
                            if(!visto[nr][nc]&&(M[nr][nc]=='.'||M[nr][nc]=='@')){
                                if(M[nr][nc]=='@'&&!esti){
                                    e+=1;
                                    esti=true;
                                }
                                visto[nr][nc]=true;
                                stack.push_back({nr,nc});
                            }
                        }
                    }
                }
            }
        }
    }

    cout<<stanze-e<<endl;

    return 0;
}