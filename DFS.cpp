#include <bits/stdc++.h>
using namespace std;

int main()
{
    int node, edge, start_node;
    cout << "Enter the number of nodes and edges: ";
    cin >> node >> edge;

    vector<vector<int>> adj(node + 1);
    vector<bool> visited(node + 1, false);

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

    cout << "DFS traversal order:" << endl;

    stack<int> st;
    st.push(start_node);

    while (!st.empty())
    {
        int cr = st.top();
        st.pop();

        if (!visited[cr])
        {
            visited[cr] = true;
            cout << cr << " ";

            for (int i = adj[cr].size() - 1; i >= 0; i--)
            {
                int neighbor = adj[cr][i];
                if (!visited[neighbor])
                {
                    st.push(neighbor);
                }
            }
        }
    }

    cout << endl;
    return 0;
}

