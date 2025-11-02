#include <bits/stdc++.h>
using namespace std;

void dijkstra(int srn, vector<vector<pair<int, int>>> &adj_list, vector<int> &dis, vector<int> &parent)
{
    priority_queue<pair<int, int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
    pq.push({0, srn});
    dis[srn] = 0;
    
    while (!pq.empty())
    {
        pair<int,int> par = pq.top();
        pq.pop();

        int par_node = par.second;
        int par_dis = par.first;

        for (auto child : adj_list[par_node])
        {
            int child_node = child.first;
            int child_dis = child.second;

            if (par_dis + child_dis < dis[child_node])
            {
                dis[child_node] = par_dis + child_dis;
                parent[child_node] = par_node;
                pq.push({dis[child_node], child_node});
            }
        }
    }
}

int main()
{
    int n, e;
    cin >> n >> e;
    vector<vector<pair<int, int>>> adj_list(n+1);
    vector<int> dis(n+1, INT_MAX);
    vector<int> parent(n+1, -1);

    while (e--)
    {
        int a , b, c;
        cin >> a >> b >> c;
        adj_list[a].push_back({b, c});
        adj_list[b].push_back({a, c});
    }
    
    dijkstra (1, adj_list, dis, parent);

    // for(int i = 1; i <= n; i++)
    // {
    //     if(parent[i] != -1) cout << parent[i] << " ";
    // }
    // cout << endl;
    
    for(int x:parent)
    {
        cout << x << " ";
    }

    return 0;
}