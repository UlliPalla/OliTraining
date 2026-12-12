#include <iostream>
#include <cstdio>

using namespace std;

int solve() {
    int X;
    cin >> X;

    int risposta = 0;  // memorizza qui la risposta


    long long  N=0;
    long long D=0;
    

    for (int i=0; i<X; i++) {
        int variazione;
        cin >> variazione;

        if(variazione==-1)
        {
            if(D>0)
            {
                D=D-1;    
            }
            else
            { 
                N++;

            }

        }
        else
        {
            D++;
            if (D>N)
            {
                N++;
                
            }
        }

        
    }

    return N;
}

int main() {
    // se preferisci leggere e scrivere da file
    // ti basta decommentare le seguenti due righe:

    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int T, t;
    scanf("%d", &T);

    for (t = 1; t <= T; t++) {
        cout << "Case #" << t << ": " << solve() << endl;
    }
}