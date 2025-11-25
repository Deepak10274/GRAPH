// #include<iostream>
// #include<vector>
// using namespace std;
// int main()
// {


// int vertex,edge;
// cin>>vertex>>edge;
// vector<vector<int>>adj(vertex);
// int u,v;
// for(int i=0;i<edge;i++)
// {
   
//     cin>>u>>v;
//     adj[u].push_back(v);
//     adj[v].push_back(u);
// }

// for(int i=0;i<vertex;i++)
// {
//     cout<<i<< "-> ";
//     for(int j=0;i<adj[i].size();j++)
//     {
//         cout<<adj[i][j]<<" ";
//     }
//     cout<<endl;
// }

//     return 0;
// }
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int vertex, edge;
    cin >> vertex >> edge;

    // Step 1: Create adjacency list of size 'vertex'
    vector<vector<int>> adj(vertex);

    int u, v;
    for (int i = 0; i < edge; i++) {
        cin >> u >> v;           // Step 2: Take edge input

        // Step 3: Add connection (undirected graph)
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    // Step 4: Print adjacency list
    for (int i = 0; i < vertex; i++) {
        cout << i << " -> ";
        for (int j = 0; j < adj[i].size(); j++) {   // <-- FIXED (was using i instead of j)
            cout << adj[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
