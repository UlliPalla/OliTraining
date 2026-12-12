#include <vector>
#include <bits/stdc++.h>
#include "disegno.h"
#define ll long long

using namespace std;

// ITALIANO
//

// Come usare la struct Point:
//
//  - Puoi accedere ai campi x e y di una variabile P di tipo Point tramite
//      P.x
//      P.y
//    Per esempio, per leggere la coordinata x di A[i] scrivi A[i].x,
//    e per assegnare 3 alla coordinata y di P scrivi P.y = 3.
//  - Puoi dichiarare e inizializzare una nuova variabile di tipo Point tramite
//      Point P{x, y};
//    dove x e y sono i valori da assegnare ai campi P.x e P.y.

// ENGLISH
//
// How to use the struct Point:
//
//  - To access the fields x and y of a variable P of type Point, use
//      P.x
//      P.y
//    For example, you can read the x-coordinate of A[i] by writing A[i].x,
//    and you can assign the value 3 to the y-coordinate of P by writing P.y = 3.
//  - To declare and initialize a new variable of type Point, use
//      Point P{x, y};
//    where x and y are the values to be assigned to fields P.x and P.y.
vector<Point> S;

void solve(int N,int x_of,int y_of)
{
    if(N==1)
    {
        return;
    }
    else
    {
        S.push_back({N/2+x_of,N/2+y_of});
        solve(N/2,x_of,y_of);
        solve(N/2,N/2+x_of,y_of);
        solve(N/2,x_of,N/2+y_of);
        solve(N/2,N/2+x_of,N/2+y_of);
       
        
    }
}




vector<Point> draw(int N, int L, vector<Point> A, vector<Point> B) 
{
    S.clear();
    bool pow=(L>0)&&((L&(L-1))==0);
    vector<Point> sol;
    if(!pow)
    {
        return {};
    }
    else
    {
        solve(L,0,0);
    }
   
    return S;
}