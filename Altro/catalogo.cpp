#include <iostream>
#include <unordered_map>
using namespace std;

unordered_map<long long, int> catalogo;

void aggiungi(long long id) {
    catalogo[id]++;
}

void togli(long long id) {
    catalogo[id]--;
}

int conta(long long id) {
    auto it = catalogo.find(id);
    return it != catalogo.end() ? it->second : 0;
}