#include <iostream>
#include<vector>
#include <list>
using namespace std;

class Graph {
    int V;              // Number of vertices
    list<int>* l;       // Adjacency list

public:
    Graph(int V) {
        this->V = V;
        l = new list<int>[V];
    }

    void addEdge(int u, int v) {
        l[u].push_back(v); // u → v
        l[v].push_back(u); // v → u (undirected)
    }

    void print() {
        for (int u = 0; u < V; u ++) {
            cout << u << " -> ";
            for (int v : l[u]) {
                cout << v << " ";
            }
            cout << endl;
        }
    }
};
int main() {
    Graph g(5);
    g.addEdge(0, 4);
    g.addEdge(1, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 3);
    g.addEdge(2, 4);
    g.print();
    return 0;
}