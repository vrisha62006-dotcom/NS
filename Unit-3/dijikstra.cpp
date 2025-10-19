#include <iostream>
using namespace std;

int main() {
    int V, E, start;
    int graph[20][20], dist[20], visited[20];
    
    // Input vertices and edges
    cout << "Enter vertices: ";
    cin >> V;
    
    cout << "Enter edges: ";
    cin >> E;
    
    // Initialize graph with 9999 (infinity)
    for(int i = 0; i < V; i++)
        for(int j = 0; j < V; j++)
            graph[i][j] = (i == j) ? 0 : 9999;
    
    // Input edges
    cout << "Enter edges (u v weight):\n";
    for(int i = 0; i < E; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        graph[u][v] = w;
        graph[v][u] = w;
    }
    
    cout << "Enter start vertex: ";
    cin >> start;
    
    // Initialize distances
    for(int i = 0; i < V; i++) {
        dist[i] = 9999;
        visited[i] = 0;
    }
    dist[start] = 0;
    
    // Main algorithm
    for(int count = 0; count < V; count++) {
        // Find minimum distance vertex
        int min = 9999, u;
        for(int i = 0; i < V; i++)
            if(!visited[i] && dist[i] < min) {
                min = dist[i];
                u = i;
            }
        
        visited[u] = 1;
        
        // Update neighbors
        for(int v = 0; v < V; v++)
            if(!visited[v] && graph[u][v] != 9999)
                if(dist[u] + graph[u][v] < dist[v])
                    dist[v] = dist[u] + graph[u][v];
    }
    
    // Print result 
    cout << "\nVertex\tDistance\n";
    for(int i = 0; i < V; i++)
        cout << i << "\t" << dist[i] << endl;
    
    return 0;
}