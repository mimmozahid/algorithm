#include <bits/stdc++.h>
using namespace std;

class Edge
{
    public:
        int a, b, c;

        Edge(int a, int b, int c)
        {
            this->a = a;
            this->b = b;
            this->c = c;
        }
};

void bellman_ford(vector<Edge> &edge_list, vector<int> &dis, int &n, bool &cycle)
{
    dis[0] = 0;

    for(int i = 0; i < n-1; i++)
    {
        for (auto ed : edge_list)
        {
            int a, b, c;
            a = ed.a;
            b = ed.b;
            c = ed.c;
    
            if(dis[a] != INT_MAX && dis[a] + c < dis[b])
                dis[b] = dis[a] + c;
        }
    }

    for(auto ed : edge_list)
    {
        int a, b, c;
        a = ed.a, b = ed.b, c = ed.c;

        if(dis[a] != INT_MAX && dis[a] + c < dis[b])
        {
            cycle = true;
            break;
        }
    }

    if (cycle) cout << "Negative Weighted cycle is detected" << endl;
    else
    {
        for (int i = 0; i < n; i++)
            cout << i << " -> " << dis[i] << endl;
    }
}

int main()
{
    int n, e;
    cin >> n >> e;

    vector<Edge> edge_list;
    vector<int> dis(n, INT_MAX);
    bool cycle = false;

    while(e--)
    {
        int a, b, c;
        cin >> a >> b >> c;
        edge_list.push_back(Edge(a, b, c));
    }

    // for (auto ed : edge_list)
    // {
    //     cout << ed.a << " " << ed.b << " " << ed.c << endl;
    // }

    bellman_ford(edge_list, dis, n, cycle);

    return 0;
}