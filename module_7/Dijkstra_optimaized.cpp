#include <bits/stdc++.h>
using namespace std;

void dijkatra(int srn, vector<vector<pair<int,int>>> &adj_list, vector<int> &dis)
{
    priority_queue<pair<int,int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    pq.push({0, srn});
    dis[srn] = 0;

    while(!pq.empty())
    {
        pair<int, int> par = pq.top();
        pq.pop();

        int par_node = par.second;
        int par_dis = par.first;

        for (auto child : adj_list[par_node])
        {
            int child_node = child.first;
            int child_dis = child.second;

            if (child_dis + par_dis  < dis[child_node])
            {
                dis[child_node] = par_dis + child_dis;
                pq.push({dis[child_node], child_node});
            }
        }
    }
}

int main()
{
    int n, e;
    cin >> n >> e;

    vector<vector<pair<int,int>>> adj_list(n);
    vector<int> dis(n, INT_MAX);

    while(e--)
    {
        int a, b, c;
        cin >> a >> b >> c;

        adj_list[a].push_back({b, c});
        adj_list[b].push_back({a, c});
    }

    // for (int i = 0; i < n; i++)
    // {
    //     dis[i] = INT_MAX;
    // }
    

    dijkatra(0, adj_list, dis);
    
    for (int i : dis)
    {
        cout << i << endl;
    }
    
    
    return 0;
}