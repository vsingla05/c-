#include <iostream>
#include <unordered_map>
#include <list>
using namespace std;

class Graph {
public:
    unordered_map<int, list<int>> m;

    void addEdge(int u, int v, bool dir) {
        m[u].push_back(v);
        if (dir == 0) {  // undirected
            m[v].push_back(u);
        }
    }

    void print() {
        for (auto i : m) {
            cout << i.first << " -> ";
            for (auto j : i.second) {
                cout << j << ", ";
            }
            cout << endl;
        }
    }
};

int main() {
    int n;
    cout << "Enter number of nodes: ";
    cin >> n;

    int m;
    cout << "Enter number of edges: ";
    cin >> m;

    Graph g;

    for (int i = 0; i < m; i++) {
        int u, v;
        cout << "Enter edge (u v): ";
        cin >> u >> v;

        // Input validation
        if (u >= n || v >= n || u < 0 || v < 0) {
            cout << "Invalid edge: " << u << " " << v << endl;
            continue;  // Skip this edge
        }

        g.addEdge(u, v, 0);  // Change to 1 if you want directed edges
    }

    g.print();
    return 0;
}
