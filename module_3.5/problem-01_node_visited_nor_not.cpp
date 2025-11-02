#include <bits/stdc++.h>
using namespace std;
int cnt;
void dfs (int srn, vector<vector<int>> &adj_list, vector<bool> &vis)
{
    cnt ++;
    vis[srn] = true;

    for (int child : adj_list[srn])
    {
        if (!vis[child])
            dfs(child, adj_list, vis);
    }
}

int main()
{
    cnt = 0;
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

    int srn;
    cin >> srn;
    dfs(srn, adj_list, vis);
    cout << cnt << endl;
    
    return 0;
}