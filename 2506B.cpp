#include <bits/stdc++.h>
using namespace std;

const int N = 105;
int dist_[N][N];                 // 全局数组：默认全 0，用 memset 设成 -1

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k, x, y;
    if (!(cin >> n >> k >> x >> y)) return 0;

    memset(dist_, -1, sizeof dist_);     // -1 表示还没到过

    const int dx[8] = {-2, -2, -1, -1, 1, 1, 2, 2};
    const int dy[8] = {-1, 1, -2, 2, -2, 2, -1, 1};

    queue<pair<int, int> > q;            // C++11 写法：> > 之间留空格
    q.push(make_pair(x, y));
    dist_[x][y] = 0;

    while (!q.empty()) {
        pair<int, int> cur = q.front();  // 不用结构化绑定，C++11 也能编
        q.pop();
        int a = cur.first, b = cur.second;

        if (dist_[a][b] == k) continue;  // 已经 k 步，不再往外扩

        for (int i = 0; i < 8; i++) {
            int nx = a + dx[i], ny = b + dy[i];
            if (nx < 1 || nx > n || ny < 1 || ny > n) continue;
            if (dist_[nx][ny] != -1) continue;
            dist_[nx][ny] = dist_[a][b] + 1;
            q.push(make_pair(nx, ny));
        }
    }

    int ans = 0;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            if (dist_[i][j] != -1) ans++;

    cout << ans << '\n';
    return 0;
}
