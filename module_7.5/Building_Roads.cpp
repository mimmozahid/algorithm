#include <bits/stdc++.h>
using namespace std;

void dfs(int srn, vector<vector<int>> &adj_list, vector<bool> &vis)
{
    vis[srn] = true;

    for (int child : adj_list[srn])
    {
        if (!vis[child])
            dfs(child, adj_list, vis);
    }    
}

int main()
{
    int n, e;
    cin >> n >> e;

    vector<vector<int>> adj_list(n + 1);
    vector<bool> vis(n + 1, false);
    vector<int> re;

    while (e--)
    {
        int a, b;
        cin >> a >> b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }

    for (int i = 1; i <= n; i++)
    {
        if (!vis[i])
        {
            re.push_back(i);
            dfs(i, adj_list, vis);
        }
    }
    
    cout << re.size()-1 << endl;
    
    for (int i = 1; i < re.size(); i++)
    {
        cout << re[i-1] << " " << re[i] << endl;
    }
    
    return 0;
}