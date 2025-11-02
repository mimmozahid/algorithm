#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> adj_list(1000);
vector<bool> vis(1000, false);

void bfs(int srN)
{
    queue<int> q;
    q.push(srN);
    vis[srN] = true;

    while (!q.empty())
    {
        int pa = q.front();
        q.pop();
        vis[pa] = true;

        for(int child : adj_list[pa])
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
    

    for(int i = 0; i < e; i++)
    {
        int a, b;
        cin >> a >> b;

        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }

    bfs(0);
    
    int f, t;
    cin >> f >> t;

    if(vis[t]) cout << "YES" << endl;
    else cout << "NO" << endl;

    return 0;
}