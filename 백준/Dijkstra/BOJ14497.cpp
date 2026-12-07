#include <algorithm>
#include <deque>
#include <iostream>
#include <string>
#include <utility>

using namespace std;

const int INF = 1e9;
int map[301][301];
int N, M;
int a1, b1, a2, b2;

int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};

int jump() {
    int dist[301][301];
    fill(&dist[0][0], &dist[0][0] + 301 * 301, INF);

    deque<pair<int, int>> deq;

    dist[a1][b1] = 0;
    deq.emplace_front(a1, b1);

    while (!deq.empty()) {
        auto [x, y] = deq.front();
        deq.pop_front();

        for (int dir = 0; dir < 4; dir++) {
            int nx = x + dx[dir];
            int ny = y + dy[dir];

            if (nx < 1 || nx > N || ny < 1 || ny > M) continue;

            int cost = (map[nx][ny] == 1 || map[nx][ny] == -4);
            int nextDist = dist[x][y] + cost;

            if (nextDist >= dist[nx][ny]) continue;
            dist[nx][ny] = nextDist;

            if (cost == 0) {
                deq.emplace_front(nx, ny);
            } else {
                deq.emplace_back(nx, ny);
            }
        }
    }

    return dist[a2][b2];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> N >> M;
    cin >> a1 >> b1 >> a2 >> b2;

    for (int i = 1; i <= N; i++) {
        string str;
        cin >> str;

        for (int j = 1; j <= M; j++) {
            if (i == a1 && j == b1) {
                map[i][j] = -5;
            } else if (i == a2 && j == b2) {
                map[i][j] = -4;
            } else {
                map[i][j] = str[j - 1] - '0';
            }
        }
    }

    cout << jump();
}