#include <bits/stdc++.h>
using namespace std;

int n, m;
vector<pair<int, int>> d = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};

bool valid(int i, int j)
{
    if (i < 0 || j < 0 || i >= n || j >= m) return false;
    return true;
}

void dfs(int si, int sj, vector<vector<char>> &grid, vector<vector<bool>> &vis)
{
    vis[si][sj] = true;

    for (int i = 0; i < 4; i++)
    {
        int ci = si + d[i].first;
        int cj = sj + d[i].second;

        if(valid(ci, cj) && !vis[ci][cj] && grid[ci][cj] == '.')
        {
            dfs(ci, cj, grid, vis);
        }
    }
    
}


int main()
{
    cin >> n >> m;
    vector<vector<char>> grid(n, vector<char>(m));
    vector<vector<bool>> vis(n, vector<bool>(m));
    int cnt = 0;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> grid[i][j];
        }
    }
    
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if(!vis[i][j] && grid[i][j] == '.')
            {
                dfs(i, j, grid, vis);
                cnt ++;
            }
        }
    }
    
    cout << cnt << endl;
    
    return 0;
}