#include <bits/stdc++.h>
using namespace std;

class Graph {
    int V; // Number of vertices
    vector<pair<int, int>> *adj; // Adjacency list  
public: 
    Graph(int V); // Constructor
    void addEdge(int u, int v, int w); // Function to add an edge
    void primMST(); // Function to find the minimum spanning tree using Prim's algorithm
};

Graph::Graph(int V) {
    this->V = V;
    adj = new vector<pair<int, int>>[V]; // Create an array of vectors
}
void Graph::addEdge(int u, int v, int w) {
    adj[u].push_back(make_pair(v, w)); // Add edge from u to v with weight w
    adj[v].push_back(make_pair(u, w)); // Add edge from v to u with weight w (undirected graph)
}
void Graph::primMST() {
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq; // Min-heap priority queue
    vector<int> key(V, INT_MAX); // Key values to pick minimum weight edge in cut
    vector<int> parent(V, -1); // To store the constructed MST
    vector<bool> inMST(V, false); // To keep track of vertices included in MST

    key[0] = 0; // Start from the first vertex
    pq.push(make_pair(0, 0)); // Push the first vertex into the priority queue

    while (!pq.empty()) {
        int u = pq.top().second; // Get the vertex with minimum key value
        pq.pop();
        inMST[u] = true; // Include this vertex in MST

        for (auto &it : adj[u]) { // Traverse all adjacent vertices of u
            int v = it.first; // Get the adjacent vertex
            int weight = it.second; // Get the weight of the edge

            if (!inMST[v] && weight < key[v]) { // If v is not in MST and weight is less than current key value
                key[v] = weight; // Update key value
                pq.push(make_pair(key[v], v)); // Push updated key value into priority queue
                parent[v] = u; // Update parent of v
            }
        }
    }

    // Print the constructed MST
    cout << "Edge \tWeight\n";
    for (int i = 1; i < V; i++) {
        cout << parent[i] << " - " << i << "\t" << key[i] << endl;
    }
}
int main() {
    int V, E;
    cout << "Enter number of vertices: ";
    cin >> V;
    cout << "Enter number of edges: ";
    cin >> E;

    Graph g(V);
    cout << "Enter edges (u v w):" << endl;
    for (int i = 0; i < E; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        g.addEdge(u, v, w);
    }

    g.primMST(); // Find and print the minimum spanning tree

    return 0;
}