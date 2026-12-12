// NOTE: it is recommended to use this even if you don't understand the following code.

#include <fstream>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    // uncomment the two following lines if you want to read/write from files
    // ifstream cin("input.txt");
    // ofstream cout("output.txt");

    int N, M, K;
    cin >> N >> M >> K;

    vector<int> A(M);
    vector<long long> T1(M);
    vector<int> B(M);
    vector<long long> T2(M);
    for (int i = 0; i < M; ++i)
        cin >> A[i] >> T1[i] >> B[i] >> T2[i];

    int L;
    cin >> L;

    vector<int> U(L), V(L);
    for (int i = 0; i < L; ++i)
        cin >> U[i] >> V[i];

    string ans = "YES";
    vector<int> leaves(M);


    // INSERT YOUR CODE HERE


    cout << ans << endl;
    
    // only if answer is YES
    for (int i = 0; i < M; ++i)
        cout <<0<< " ";
    cout << endl;

    return 0;
}