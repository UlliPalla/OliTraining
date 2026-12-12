#include <stdio.h>
#include <assert.h>
#include <bits/stdc++.h>
#define ll long long
#define MAXN 2000000
using namespace std;
static FILE *fr, *fw;
static int altezza[MAXN];

void Abbatti(int indice, int direzione);
void Pianifica(int N, int H[])
{
    bool testcase2=true;
    for(int i=-0;i<N;i++)
    {
        if (H[i]>2)
        {
            testcase2=false;
        }
    }
    if(testcase2)
    {
        int i=0;
        while(i<N)
        {
                if(H[i]==2)
                {
                    Abbatti(i,1);
                    int j=i;
                    while(H[j]!=1 and  j<N)
                    {
                        j+=1;
                        
                    }
                    if(j<N)
                    {
                        j+=1;
                    }
                    i=j;
                }
                else
                {
                    if(i+1<N and H[i+1]==2) 
                    {
                    int j=i+1;
                    while(j<N and H[j]==2) 
                    {
                        j+=1;
                    }
                    j-=1; 
                    Abbatti(j,0); 
                    
                    
                    i=j+1;
                    }
                    
                
                    else 
                    {
                
                    Abbatti(i, 1);
                    i+=1;
                    }
                }
        }
    }
    else
    {
        
        vector<int> DX(N);
        vector<int> SX(N);
        vector<int> DP(N,MAXN+1);



        DP[0]=1;
        for(int i=0;i<N;i++)
        {
            SX[i]=max(0,(i-H[i]+1));
            for(int j=i-1;j>=SX[i];j--)
            {
                SX[i]=min(SX[j],SX[i]);

            }

        

        }

        for(int i=N-1;i>=0;i--)
        {
            DX[i]=min(N-1,(i+H[i]-1));
            for(int j=i+1;j<=DX[i];j++)
            {
                DX[i]=max(DX[j],DX[i]);

            }
            
        
        
        }
    


        vector<int> D(N); 
        vector<int> idx(N);

        for(int i=0;i<N;i++)
        {
            if(SX[i]==0)
            {
                    if(1<DP[i])
                    {
                        DP[i]=1;
                        D[i]=0;
                        idx[i]=i;


                    }
            }
            else 
            {
                if(DP[SX[i]-1]+1<DP[i])
                {
                    DP[i]=DP[SX[i]-1]+1;
                    D[i]=0;
                    idx[i]=i;
                }
            }
            for(int j=0;j<=i;j++)
            {
                if (DX[j]>=i)
                {

                
                    if(j==0)
                    {
                        if( 1<DP[i])
                        {
                            DP[i]=1;
                            D[i]=1;
                            idx[i]=j;
                        }
                    }
                    else
                    {
                        if(DP[j-1]+1<DP[i])
                        {
                            DP[i]=DP[j-1]+1;
                            D[i]=1;
                            idx[i]=j;
                        }
                    }
                }
            }
        }
        vector<int> Sol_i;
        vector<int> Sol_d;
        int C=N-1;
        while(C>=0)
        {
            int d=D[C];
            int idx_=idx[C];
            Sol_d.push_back(d);
            Sol_i.push_back(idx_);
            
            if(d==0)
            {
                C=SX[idx_]-1;
            }
            else
            {
                C=idx_-1;
            }
        }
        reverse(Sol_d.begin(),Sol_d.end());
        reverse(Sol_i.begin(),Sol_i.end());
        for(int i=0;i<(Sol_d.size());i++)
        {
            Abbatti(Sol_i[i], Sol_d[i]);
        }
    }

    
}
