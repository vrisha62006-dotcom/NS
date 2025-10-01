#include<iostream>
#include<vector>
#include<climits>       //For INT_MAX
#include<set>

using namespace std;

class Graph{
    int vertices;
    vector<vector<pair<int,int>>> adjList;  //Adjacency list(node,weight)

    public:

    Graph(int V)
    {
        vertices = V;
        adjList.resize(V);
    }

    void addEdge(int u, int v, int weight){
        adjList[u].push_back(make_pair(v,weight));
        adjList[v].push_back(make_pair(u,weight));
    }

    void dijikstra(int start)
    {
        vector<int> dist(vertices,INT_MAX);
        dist[start] = 0;

        set<pair<int,int>> activeVertices;
        activeVertices.insert({0,start});

        while(!activeVertices.empty())
        {
            int node = activeVertices.begin()->second;
            activeVertices.erase(activeVertices.begin());

            for(auto neighbour : adjList[node]){
                int next = neighbour.first;
                int weight = neighbour.second;

                if(dist[node] + weight < dist[next])
                {
                    activeVertices.erase({dist[next],next});

                    dist[next] = dist[node] + weight;
                    activeVertices.insert({dist[next],next});
                }
            }
        }

        cout<<"Vertex\tDistance from source"<<endl;
        for(int i=0; i<vertices; i++)
        {
            cout<<i<<"\t"<<dist[i]<<endl;
        }
    }

};

int main()
{
    int V, E, start;

    cout<<"Enter number of Vertices : ";
    cin>>V;

    cout<<"Enter number of Edges : ";
    cin>>E;

    Graph g(V);

    cout<<"Enter the edges with their weights (u, v, w) : "<<endl;
    for(int i=0; i<E; i++){
        int u, v, w;
        cin>>u>>v>>w;
        g.addEdge(u,v,w);
    }

    cout<<"Enter the start vertex: ";
    cin>>start;
    g.dijikstra(start);

    return 0;
}