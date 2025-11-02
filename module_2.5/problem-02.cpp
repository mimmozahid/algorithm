#include <bits/stdc++.h>
using namespace std;


void bfs(int srn, vector<vector<int>> &adj_list, vector<bool> &vis, vector<int> &level, vector<vector<int>> &leVal)
{
    queue<int> q;
    q.push(srn);
    vis[srn] = true;
    level[srn] = 0;
    leVal[0].push_back(0);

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
                leVal[level[child]].push_back(child);
            }
        }
    }
}

int main()
{
    int n, e;
    cin >> n >> e;
    vector<vector<int>> adj_list(n + 1);
    vector<bool> vis(n + 1, false);
    vector<int> level(n+1, -1);
    vector<vector<int>> leVal(n+1);

    while(e--)
    {
        int a, b;
        cin >> a >> b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }
    bfs(0, adj_list, vis, level, leVal);

    int l;
    cin >> l;
    vector<int> amni;
    for(int x : leVal[l])
    {
        amni.push_back(x);
    }
    reverse(amni.begin(), amni.end());
    for (int y : amni)
    {
        cout << y << " ";
    }
    cout << endl;
    
    return 0;
}