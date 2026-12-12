#include <iostream>
#include <vector>
#include <queue>
#include <set>
#include <numeric>

using namespace std;

void solve() {
    long long N, M, W, H;
    
    while (cin >> N >> M >> W >> H) {
        
        if (N == 1 && M == 1) {
            cout << "YES\n";
            continue;
        }

        if (std::gcd(W, H) != 1 || (W + H) % 2 == 0) {
            cout << "NO\n";
            continue;
        }

        set<pair<long long, long long>> moves = {
            {W, H}, {W, -H}, {-W, H}, {-W, -H},
            {H, W}, {H, -W}, {-H, W}, {-H, -W}
        };

        vector<vector<bool>> visited(N, vector<bool>(M, false));
        queue<pair<int, int>> q;
        
        q.push({0, 0});
        visited[0][0] = true;
        long long visited_count = 1;

        while (!q.empty()) {
            auto [r, c] = q.front();
            q.pop();
            
            for (auto [dr, dc] : moves) {
                long long nr = r + dr;
                long long nc = c + dc;
                
                if (nr >= 0 && nr < N && nc >= 0 && nc < M && !visited[nr][nc]) {
                    visited[nr][nc] = true;
                    visited_count++;
                    q.push({nr, nc});
                }
            }
        }

        if (visited_count == N * M) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();
    
    return 0;
}