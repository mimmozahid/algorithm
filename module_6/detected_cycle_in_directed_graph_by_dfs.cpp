#include <bits/stdc++.h>
using namespace std;

void dfs(int srn, vector<vector<int>> &adj_list, vector<bool> &vis, vector<bool> &path_vis, bool &cycle)
{
    vis[srn] = true;
    path_vis[srn] = true;

    for (int child : adj_list[srn])
    {
        if (vis[child] && path_vis[child])  //! main logic...
            cycle = true;

        if (!vis[child])
            dfs(child, adj_list, vis, path_vis, cycle);        
    }

    path_vis[srn] = false;  //! it's also main logic...
}

int main()
{
    int n , e;
    cin >> n >> e;

    bool cycle = false;
    vector<vector<int>> adj_list(n + 1);
    vector<bool> vis(n + 1, false);
    vector<bool> path_vis(n + 1, false);

    while(e--)
    {
        int a, b;
        cin >> a >> b;

        adj_list[a].push_back(b);
    }

    for (int i = 0; i < n; i++)
    {
        if(!vis[i])
            dfs(i, adj_list, vis, path_vis, cycle);
    }
    
    cout <<((cycle) ? "Cycle Detected" : "No Cycle") << endl;
    
    return 0;
}