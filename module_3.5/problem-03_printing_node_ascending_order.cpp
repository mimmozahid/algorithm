#include <bits/stdc++.h>
using namespace std;

int dfs(int srn, vector<vector<int>> &adj_list, vector<bool> &vis)
{
    int cnt = 1;
    vis[srn] = true;

    for (int child : adj_list[srn])
    {
        if(!vis[child])
        {
            cnt += dfs(child, adj_list, vis);
        }
    }
    return cnt;
}

int main()
{
    int n, e;
    cin >> n >> e;
    vector<vector<int>> adj_list(n+1);
    vector<bool> vis(n + 1);

    while(e--)
    {
        int a, b;
        cin >> a >> b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }
    
    vector<int> com_size;

    for (int i = 0; i < n; i++)
    {
        if(!vis[i])
        {
            com_size.push_back(dfs(i, adj_list, vis));
        }
    }
    
    sort(com_size.begin(), com_size.end());

    for (int x : com_size)
    {
        cout << x << " ";
    }
    cout << endl;
    
    return 0;
}