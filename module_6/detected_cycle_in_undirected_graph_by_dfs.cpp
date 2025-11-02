#include <bits/stdc++.h>
using namespace std;

void dfs(int srn, vector<vector<int>> &adj_list, vector<bool> &vis, vector<int> &parent, bool &cycle)
{
    vis[srn] = true;

    for (int child : adj_list[srn])
    {
        if (vis[child] && parent[srn] != child)  //! Main logic...
        {
            cycle = true;
        }
        
        if (!vis[child])
        {
            parent[child] = srn;  //* use it before calling recurtion...(must be)
            dfs(child, adj_list, vis, parent, cycle);
        }
    }
}

int main()
{
    int n, e;
    cin >> n >> e;

    bool cycle = false;

    vector<vector<int>> adj_list(n);
    vector<bool> vis(n, false);
    vector<int> parent(n, -1);

    while(e--)
    {
        int a, b;
        cin >> a >> b;

        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }

    for (int i = 0; i < n; i++)
    {
        if (!vis[i])
        {
            dfs(i, adj_list, vis, parent, cycle);
        }
    }
    
    cout <<((cycle) ? "cycle" : "no cycle") << endl;
    
    return 0;
}