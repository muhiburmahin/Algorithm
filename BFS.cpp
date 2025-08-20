#include <bits/stdc++.h>
using namespace std;
int main()
{
    int node, edge, start_node;
    cout << "Enter the number of nodes and edges: ";
    cin >> node >> edge;

    vector<bool> visited(node + 1, false);
    vector<vector<int>> adj(node + 1);

    cout << "Enter the edges (a b):" << endl;
    for (int i = 0; i < edge; i++)
    {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    cout << "Enter the starting node: ";
    cin >> start_node;

    queue<int> q;
    q.push(start_node);
    visited[start_node] = true;

    cout << "BFS traversal order:" << endl;
    while (!q.empty())
    {
        int cr = q.front();
        q.pop();
        cout << cr << " ";

        for (int neighbor : adj[cr])
        {
            if (!visited[neighbor])
            {
                visited[neighbor] = true;
                q.push(neighbor);
            }
        }
    }
    cout << endl;
    return 0;
}


