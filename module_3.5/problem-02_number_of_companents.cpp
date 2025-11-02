#include <bits/stdc++.h>
using namespace std;

void dfs(int srn, vector<vector<int>> &adj_list, vector<bool> &vis)
{
    vis[srn] = true;

    for (int child : adj_list[srn])
    {
        if(!vis[child])
        {
            dfs(child, adj_list, vis);
        }
    }
}

int main()
{
    int n, e;
    cin >> n >> e;
    vector<vector<int>> adj_list(n + 1);
    vector<bool> vis(n + 1, false);

    while(e--)
    {
        int a, b;
        cin >> a >> b;

        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }

    int cnt = 0;
    for (int i = 0; i < n; i++)
    {
        if(!vis[i])
        {
            dfs(i, adj_list, vis);
            cnt++;
        }
    }
    cout << cnt << endl;
    
    return 0;
}