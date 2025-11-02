#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, e;
    cin >> n >> e;

    int adj_matx[n][n];
    memset(adj_matx, 0, sizeof(adj_matx));

    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            if(i == j)
                adj_matx[i][j] = 1;

    for (int i = 0; i < e; i++)
    {
        int a, b;
        cin >> a >> b;

        adj_matx[a][b] = 1;
        adj_matx[b][a] = 1;
    }
    
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << adj_matx[i][j] << " ";
        }
        cout << endl;
    }
    
    return 0;
}