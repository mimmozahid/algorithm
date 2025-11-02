#include <bits/stdc++.h>
using namespace std;

void bfs(int srn, vector<vector<int>> &adj_list, vector<bool> &vis, vector<int> &parent, bool &cycle)
{
    queue<int> q;
    q.push(srn);
    vis[srn] = true;

    while(!q.empty())
    {
        int par = q.front();
        q.pop();

        for (int child : adj_list[par])
        {
            if (vis[child] && parent[par] != child)  //! main logic ...
                cycle = true;
            
            if (!vis[child])
            {
                q.push(child);
                vis[child] = true;
                parent[child] = par;
            }
        }
    }
}

int main()
{
    int n, e;
    cin >> n >> e;
    bool cycle = false;
    
    vector<vector<int>> adj_list(n + 1);
    vector<bool> vis(n + 1, false);
    vector<int> parent(n + 1, -1);

    while (e--)
    {
        int a, b;
        cin >> a >> b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }

    
    for (int i = 0; i < n; i++)
    {
        if(!vis[i])
            bfs(i, adj_list, vis, parent, cycle);
    }
    
    if (cycle) cout << "Cycle" << endl;
    else cout << "No cycle" << endl;
    
    return 0;
}