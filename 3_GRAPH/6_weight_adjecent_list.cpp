#include <iostream>
#include <vector>
using namespace std;

int main() {
    int vertex, edge;
    cin >> vertex >> edge;

    // adjacency list for weighted graph
    vector<vector<pair<int, int>>> adj(vertex);

    int u, v, w;
    for (int i = 0; i < edge; i++) {
        cin >> u >> v >> w;   // u, v, and weight w

        // add edge u-v with weight w
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});  // remove this for directed graph
    }

    // print adjacency list
    for (int i = 0; i < vertex; i++) {
        cout << i << " -> ";
        for (int j = 0; j < adj[i].size(); j++) {
            cout << "(" << adj[i][j].first << ", " << adj[i][j].second << ") ";
        }
        cout << endl;
    }

    return 0;
}
