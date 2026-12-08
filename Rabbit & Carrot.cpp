#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    int R, C;
    cin >> R >> C;

    vector<vector<char>> g(R, vector<char>(C));
    queue<pair<int,int>> q;

    for (int r = 0; r < R; r++) {
        for (int c = 0; c < C; c++) {
            cin >> g[r][c];
            if (g[r][c] == 'R') {
            	    q.push({r, c});
            }
        }
    }


    int dr[8] = {1,-1,0,0,1,1,-1,-1};
    int dc[8] = {0,0,1,-1,1,-1,1,-1};

    int steps = -1;

    while (!q.empty()) {
        int qsize = q.size();

        while (qsize--) {
            auto [r, c] = q.front();
            q.pop();

            if (g[r][c] == 'C') {
                cout << steps;
                return 0;
            }

            for (int i = 0; i < 8; i++) {
                int nr = r + dr[i];
                int nc = c + dc[i];

                if (nr >= 0 && nr < R && nc >= 0 && nc < C) {
                    if (g[nr][nc] == '0' || g[nr][nc] == 'C') {
                        if (g[nr][nc] == '0')
                            g[nr][nc] = '1';
                        q.push({nr, nc});
                    }
                }
            }
        }

        steps++;
    }

    cout << -1;
}


/*
6 7
1 0 R 1 0 0 1
0 1 1 0 1 1 0
0 0 0 0 0 0 0
0 0 0 0 0 0 1
1 1 1 0 0 0 1
C 0 0 1 1 1 1
*/
