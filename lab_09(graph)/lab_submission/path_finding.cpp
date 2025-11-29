#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    vector<vector<int>> grid(n, vector<int>(n, 0));

    int blocked;
    cin >> blocked;
    for (int i = 0; i < blocked; i++)
    {
        int r, c;
        cin >> r >> c;
        grid[r][c] = -1;
    }

    if (grid[0][0] == -1)
    {
        cout << "NO";
        return 0;
    }

    vector<vector<bool>> visited(n, vector<bool>(n, false));
    queue<pair<int, int>> q;
    q.push({0, 0});
    visited[0][0] = true;

    int dx[] = {1, -1, 0, 0};
    int dy[] = {0, 0, 1, -1};

    bool path = false;

    while (!q.empty())
    {
        int x = q.front().first;
        int y = q.front().second;
        q.pop();

        if (x == n - 1 && y == n - 1)
        {
            path = true;
            break;
        }

        for (int i = 0; i < 4; i++)
        {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if (nx >= 0 && ny >= 0 && nx < n && ny < n &&
                grid[nx][ny] != -1 && !visited[nx][ny])
            {
                visited[nx][ny] = true;
                q.push({nx, ny});
            }
        }
    }

    cout << (path ? "YES" : "NO");
    return 0;
}
