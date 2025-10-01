#include <iostream>
using namespace std;

#define INF 9999   // A large value representing infinity
#define MAX 20     // Maximum number of vertices supported

int main() {
    int V, E, start;
    int graph[MAX][MAX];

    cout << "Enter number of Vertices : ";
    cin >> V;

    // Initialize graph with INF
    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            if (i == j) 
                graph[i][j] = 0;
            else 
                graph[i][j] = INF;
        }
    }

    cout << "Enter number of Edges : ";
    cin >> E;

    cout << "Enter the edges with their weights (u v w): " << endl;
    for (int i = 0; i < E; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        graph[u][v] = w;
        graph[v][u] = w;   // undirected graph
    }

    cout << "Enter the start vertex: ";
    cin >> start;

    // Dijkstra’s algorithm
    int dist[MAX], visited[MAX];
    for (int i = 0; i < V; i++) {
        dist[i] = INF;
        visited[i] = 0;
    }
    dist[start] = 0;

    for (int count = 0; count < V - 1; count++) {
        // Pick minimum distance vertex not yet visited
        int u = -1;
        for (int i = 0; i < V; i++) {
            if (!visited[i] && (u == -1 || dist[i] < dist[u])) {
                u = i;
            }
        }
        visited[u] = 1;

        // Update distances of neighbors
        for (int v = 0; v < V; v++) {
            if (!visited[v] && graph[u][v] != INF && dist[u] + graph[u][v] < dist[v]) {
                dist[v] = dist[u] + graph[u][v];
            }
        }
    }

    cout << "\nVertex\tDistance from source\n";
    for (int i = 0; i < V; i++) {
        cout << i << "\t" << dist[i] << endl;
    }

    return 0;
}
