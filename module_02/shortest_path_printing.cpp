#include <bits/stdc++.h>
using namespace std;

void bfs(int srn, vector<vector<int>> &adj_list, vector<bool> &vis, vector<int> &level, vector<int> &parent)
{
    queue<int> q;
    q.push(srn);
    vis[srn] = true;
    level[srn] = 0;

    while(!q.empty())
    {
        int par = q.front();
        q.pop();

        for(int child : adj_list[par])
        {
            if(!vis[child])
            {
                q.push(child);
                vis[child] = true;
                level[child] = level[par] + 1;
                parent[child] = par;
            }
        }
    }
}

int main()
{
    int n, e;
    cin >> n >> e;
    vector<vector<int>> adj_list(n+1);
    vector<bool> vis(n + 1);
    vector<int> level(n + 1);
    vector<int> parent(n + 1, -1);

    for (int i = 0; i < e; i++)
    {
        int a, b;
        cin >> a >> b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }
    
    int src, dis;
    cin >> src >> dis;
    
    bfs(src, adj_list, vis, level, parent);

    vector<int> path;
    int node = dis;

    while(node != -1)
    {
        path.push_back(node);
        node = parent[node];
    }

    reverse(path.begin(), path.end());
    for(int x : path)
    {
        cout << x  << " ";
    }
    cout << endl;
    cout << level[dis] << endl;
    
    return 0;
}