#include <iostream>
#include <list> // Muhammad Ali 73051
using namespace std;

class ListGraph
{
    int V;
    list<int> *adj; // Muhammad Ali 73051

public:
    ListGraph(int V)
    {
        this->V = V;
        adj = new list<int>[V];
    }

    ~ListGraph() { delete[] adj; } // Muhammad Ali 73051

    void addEdge(int u, int v)
    {
        adj[u].push_back(v);
        adj[v].push_back(u); // Muhammad Ali 73051
    }

    void printGraph()
    {
        for (int i = 0; i < V; i++)
        {
            cout << char('A' + i) << " -> ";
            for (int n : adj[i]) // Muhammad Ali 73051
                cout << char('A' + n) << " ";
            cout << endl;
        }
    }
}; // Muhammad Ali 73051

int main()
{
    ListGraph g(6);  // Muhammad Ali 73051
    g.addEdge(0, 1); // A-B
    g.addEdge(0, 3); // A-D
    g.addEdge(0, 5); // A-F
    g.addEdge(1, 3); // B-D
    g.addEdge(1, 4); // B-E
    g.addEdge(2, 4); // C-E
    g.addEdge(2, 5); // C-F
    g.addEdge(3, 4); // D-E
    g.addEdge(3, 5); // D-F
    g.addEdge(4, 5); // E-F

    cout << "--- Adjacency List ---" << endl;
    g.printGraph(); // Muhammad Ali 73051
    return 0;
}