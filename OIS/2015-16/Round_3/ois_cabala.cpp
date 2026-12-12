#include <bits/stdc++.h>
using namespace std;
long long occulta(int N, int M) {
    long long max_r = 0;
    if (3%M>max_r)max_r=3%M;
    if (6%M>max_r)max_r=6%M;
    if (9%M>max_r)max_r =9%M;
    vector<string> C={"3", "6", "9"};

    for (int i = 0; i < N - 1; ++i) {
        vector<string> newl;
        for (const string& e : C) {
            if (e[0]!='3') {
                string val="3"+e;
                newl.push_back(val);
                long long r =stoll(val)%M;
                if (r>max_r) max_r=r;
            }
            if (e[0]!='6') {
                string val="6"+e;
                newl.push_back(val);
                long long r =stoll(val)%M;
                if (r>max_r) max_r=r;
            }
            if (e[0]!='9') {
                string val="9"+e;
                newl.push_back(val);
                long long r =stoll(val)%M;
                if (r>max_r) max_r=r;
            }
        }
        C = newl;
    }

    return max_r;

    
}


int main() {
    FILE *fr, *fw;
    int T, N, M, i;

    fr = fopen("input.txt", "r");
    fw = fopen("output.txt", "w");
    assert(1 == fscanf(fr, "%d", &T));
    for (i=0; i<T; i++) {
        assert(2 == fscanf(fr, "%d %d", &N, &M));
        fprintf(fw, "%d ", occulta(N, M));
    }

    fprintf(fw, "\n");
    fclose(fr);
    fclose(fw);
    return 0;
}