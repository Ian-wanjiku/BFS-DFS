#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void bfs(vector<vector<int>>& graph, int start) {
    vector<bool> visited(graph.size(), false);
    queue<int> q;

    visited[start] = true;
    q.push(start);

    while (!q.empty()) {
        int node = q.front();
        q.pop();
        cout << node << " ";

        for (int nb : graph[node]) {
            if (!visited[nb]) {
                visited[nb] = true;
                q.push(nb);
            }
        }
    }
    cout << endl;
}

void dfs(vector<vector<int>>& graph, int node, vector<bool>& visited) {
    visited[node] = true;
    cout << node << " ";

    for (int nb : graph[node]) {
        if (!visited[nb])
            dfs(graph, nb, visited);
    }
}

int main() {
    int n, e;

    cout << "Enter number of nodes: ";
    cin >> n;
    if (n <= 0) {
        cout << "Invalid number of nodes." << endl;
        return 1;
    }

    cout << "Enter number of edges: ";
    cin >> e;
    if (e < 0) {
        cout << "Invalid number of edges." << endl;
        return 1;
    }

    vector<vector<int>> graph(n);

    cout << "Enter each edge as two nodes (0 to " << n - 1 << "):" << endl;
    for (int i = 0; i < e; i++) {
        int u, v;
        cin >> u >> v;
        if (u < 0 || u >= n || v < 0 || v >= n) {
            cout << "Invalid edge, try again." << endl;
            i--;
            continue;
        }
        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    int start;
    cout << "Enter starting node: ";
    cin >> start;
    if (start < 0 || start >= n) {
        cout << "Invalid starting node." << endl;
        return 1;
    }

    cout << "BFS: ";
    bfs(graph, start);

    cout << "DFS: ";
    vector<bool> visited(n, false);
    dfs(graph, start, visited);
    cout << endl;

    return 0;
}