#include <bits/stdc++.h>
using namespace std;
multiset<long long> ac;

void inizia() {
    return;
}

void apri(long long p) {
    ac.insert(p);
    return;
}

void chiudi(long long p) {
    ac.erase(p);
    return;
}

long long chiedi(long long p) {
    if (ac.empty()) return -1;
    auto it = ac.lower_bound(p);
    if (it==ac.end()) {
        return *prev(it); 
    }
    if (it==ac.begin()) {
        return *it; 
    }
    long long succ=*it;
    long long prec=*prev(it);

    if (succ-p<=p-prec) {
        return succ;
    } else {
        return prec;
    }


    
    
}
