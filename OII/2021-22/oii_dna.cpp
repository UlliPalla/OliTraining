#include <bits/stdc++.h>
#define ll long long
using namespace std;
bool test(string qry) ;
string analizza(int N)
{
    if(!test("0")) 
    {
        return string(N,'1');
    }
    string C="0"; 
    ll max1=0;
    string X1="1";
    for(int i=0;i<N;i++)
    {
        X1+="1";
    }
    int l=1;
    int r=N;
    int v=1;

    while(l<=r) 
    {
        int m=(r+l)/2;
        if (test(X1.substr(0,m))) 
        {
            max1=m;
            l=m+1;      
        } 
        else 
        {
            r=m-1;    
        }
    }
    ll count=0;
    while(C.length()<N) 
    {
        if(test(C+"0")) 
        {
            C+="0";
            count=0;
        } 
        else if(count<=max1)
        {
            
            C+="1";
            count+=1;
        }
        else
        {
            break;
        }
    }

   
    

    l=1;
    r=N-1;
    v=1;

    while(l<=r) 
    {
        int m=(r+l)/2;
        if (test(C.substr(0,m))) 
        {
            v=m;
            l=m+1;      
        } 
        else 
        {
            r=m-1;    
        }
    }

   
    string s=C.substr(0,v);

    while(s.length()<N) 
    {
        if (test("0"+s)) 
        {
            s= "0"+s;
        } 
        else 
        {
            
            s="1"+s;
        }
    }

    return s;
}