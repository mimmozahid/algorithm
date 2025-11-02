#include <bits/stdc++.h>
using namespace std;

void bfs(int srn, vector<vector<int>> &adj_list, vector<bool> &vis)
{
    queue<int> q;
    q.push(srn);
    vis[srn] = true;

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
            }
        }
    }
}

int main()
{
    int n, e;
    cin >> n >> e;
    vector<vector<int>> adj_list(n + 1);
    vector<bool> vis(n + 1);

    while(e--)
    {
        int a, b;
        cin >> a >> b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }

    bfs(0, adj_list, vis);

    int nN;
    cin >> nN;
    int cnt = 0;
    for(int x : adj_list[nN])
    {
        cnt++;
    }

    cout << cnt << endl;
    
    return 0;
}