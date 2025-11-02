#include <bits/stdc++.h>
using namespace std;


void bfs(int srn, vector<vector<int>> &adj_list, vector<bool> &vis, vector<int> &level)
{
    queue<int> q;
    q.push(srn);
    vis[srn] = true;
    level[srn] = 0;

    while(!q.empty())
    {
        int par = q.front();
        q.pop();
        vis[par] = true;

        for(int child : adj_list[par])
        {
            if(!vis[child])
            {
                q.push(child);
                vis[child] = true;
                level[child] = level[par] + 1;
            }
        }
    }
}

int main()
{
    int n, e;
    cin >> n >> e;

    vector<vector<int>> adj_list(n+1);
    vector<bool> vis(n+1, false);
    vector<int> level(n+1, -1);

    for(int i = 0; i < e; i++)
    {
        int a, b;
        cin >> a >> b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }

    bfs(0, adj_list, vis, level);

    int t;
    cin >> t;
    
    while(t--)
    {
        int st, ed;
        cin >> st >> ed;
        bfs(st, adj_list, vis, level);

        cout << level[ed] << endl;

        vis.assign(n + 1, false);
        level.assign(n + 1, -1);
    }
    
    
    return 0;
}