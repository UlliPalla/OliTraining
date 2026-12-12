#include <bits/stdc++.h>
#define ll long long
using namespace std;

bool cheack(vector<string> &B)
{
    ll Qx=-1,Qy=-1;
    vector<array<int,2>> dir_c={{1,2},{2,1},{-1,2},{-2,1},{1,-2},{2,-1},{-1,-2},{-2,-1}};
    for(int i=0;i<8;i++)
    {
        for(int j=0;j<8;j++)
        {
            if(B[i][j]=='q')
            {
                Qx=i;
                Qy=j;
            }
        }
    }
   
    for(auto [dx,dy]:dir_c)
    {
        ll px=dx+Qx;
        ll py=dy+Qy;
        if(0<=px and px<8 and 0<=py and py<8)
        {
            if(B[px][py]=='N')
            {
                return true;
            }
        }
    }
    vector<array<int,2>> dir_p={{+1,+1},{+1,-1}};
    for(auto [dx,dy]:dir_p)
    {
        ll px=dx+Qx;
        ll py=dy+Qy;
        if(0<=px and px<8 and 0<=py and py<8)
        {
            if(B[px][py]=='P')
            {
                return true;
            }
        }
    }
    
    for(int i=Qx+1;i<8;i++)
    {
        if(B[i][Qy]=='.')
        {
            continue;
        }
        else if(B[i][Qy]=='R' or B[i][Qy]=='Q')
        {
            return true;
        }
        else
        {
            break;
        }
    }

    for(int i=Qy+1;i<8;i++)
    {
        if(B[Qx][i]=='.')
        {
            continue;
        }
        else if(B[Qx][i]=='R' or B[Qx][i]=='Q')
        {
            return true;
        }
        else
        {
            break;
        }
    }

    for(int i=Qx-1;i>=0;i--)
    {
        if(B[i][Qy]=='.')
        {
            continue;
        }
        else if(B[i][Qy]=='R' or B[i][Qy]=='Q')
        {
            return true;
        }
        else
        {
            break;
        }
    }
    
    for(int i=Qy-1;i>=0;i--)
    {
        if(B[Qx][i]=='.')
        {
            continue;
        }
        else if(B[Qx][i]=='R' or B[Qx][i]=='Q')
        {
            return true;
        }
        else
        {
            break;
        }
    }
    
    for(int i=1;i<8;i++)
    {
        if(Qx-i>=0 and Qy-i>=0)
        {
            if(B[Qx-i][Qy-i]=='.')
            {
                continue;
            }
            else if(B[Qx-i][Qy-i]=='Q' or B[Qx-i][Qy-i]=='B')
            {
                return true;
            }
            else
            {
                break;
            }
        }
    }
    
    for(int i=1;i<8;i++)
    {
        if(Qx+i<8 and Qy+i<8)
        {
            if(B[Qx+i][Qy+i]=='.')
            {
                continue;
            }
            else if(B[Qx+i][Qy+i]=='Q' or B[Qx+i][Qy+i]=='B')
            {
                return true;
            }
            else
            {
                break;
            }
        }
    }
    
    for(int i=1;i<8;i++)
    {
        if(Qx-i>=0 and Qy+i<8)
        {
            if(B[Qx-i][Qy+i]=='.')
            {
                continue;
            }
            else if(B[Qx-i][Qy+i]=='Q' or B[Qx-i][Qy+i]=='B')
            {
                return true;
            }
            else
            {
                break;
            }
        }
    }
    
    for(int i=1;i<8;i++)
    {
        if(Qx+i<8 and Qy-i>=0)
        {
            if(B[Qx+i][Qy-i]=='.')
            {
                continue;
            }
            else if(B[Qx+i][Qy-i]=='Q' or B[Qx+i][Qy-i]=='B')
            {
                return true;
            }
            else
            {
                break;
            }
        }
    }
    
    return false;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    cin >> T;
    for (int test = 1; test <= T; ++test) {
        vector<string> board(8);
        for (int i = 0; i < 8; ++i)
            cin >> board[i];
        
        
        bool ans=cheack(board);
        
        
        cout << (ans ? "YES" : "NO") << "\n";
    }

    return 0;
}