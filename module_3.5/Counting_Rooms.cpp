#include <bits/stdc++.h>
using namespace std;

int n, m;

bool valid(int i, int j)
{
    if (i < 0 || j < 0 || i >= n || j >= m) return false;
    return true;
}

void bfs(int i, int j, vector<vector<char>> &grid, vector<vector<bool>> &vis, vector<pair<int, int>> ds)
{
    queue<pair<int, int>> q;
    q.push({i, j});
    vis[i][j] = true;

    while(!q.empty())
    {
        pair<int, int> par = q.front();
        q.pop();
        int p_i = par.first;
        int p_j = par.second;

        for (int i = 0; i < 4; i++)
        {
            int ci = p_i + ds[i].first;
            int cj = p_j + ds[i].second;

            if (valid(ci, cj) && !vis[ci][cj] && grid[ci][cj] == '.')
            {
                q.push({ci, cj});
                vis[ci][cj] = true;
            }
        }
    }
}

int main()
{
    cin >> n >> m;
    vector<vector<char>> grid(n, vector<char>(m));
    vector<vector<bool>> vis(n, vector<bool>(m));
    vector<pair<int, int>> ds = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};


    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> grid[i][j];
        }
    }
    
    int room = 0;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (!vis[i][j] && grid[i][j] == '.')
            {
                bfs(i, j,grid, vis, ds);
                room++;
            }
        }
    }
    cout << room << endl;
    
    return 0;
}