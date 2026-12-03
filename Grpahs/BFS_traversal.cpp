
#include<iostream>
#include<unordered_map>
#include<list>
#include<queue>
#include<vector>
using namespace std;

class graph {

public:

    unordered_map<int, list<int>> adj;

    void addEdge(int u, int v, bool direction) {

        adj[u].push_back(v);

        if(direction == 0) {
            adj[v].push_back(u);
        }
    }

    void printAdjList() {

        for(auto i : adj) {
            cout << i.first << " -> ";

            for(auto j : i.second) {
                cout << j << " ";
            }

            cout << endl;
        }
    }

    void BFS(int start, int n) {

        vector<bool> visited(n, false);

        queue<int> q;

        q.push(start);
        visited[start] = true;

        while(!q.empty()) {

            int frontNode = q.front();
            q.pop();

            cout << frontNode << " ";

            // push all neighbours of one node 
            for(auto neighbour : adj[frontNode]) {

                if(!visited[neighbour]) {

                    visited[neighbour] = true;
                    q.push(neighbour);
                }
            }
        }
    }
};

int main() {

    int n, m;

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter number of edges: ";
    cin >> m;

    graph g;

    for(int i = 0; i < m; i++) {

        int u, v;
        cin >> u >> v;

        g.addEdge(u, v, 0);
    }

    cout << "BFS Traversal: ";
    g.BFS(0, n);

    return 0;
}
