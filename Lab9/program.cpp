#include <iostream>
#include <list>
#include <utility> //Muhammad Ali 73051
using namespace std;

class ListGraph
{
public:
    int V;
    list<pair<int, int>> *adj; // Muhammad Ali 73051

    ListGraph(int V)
    {
        this->V = V;
        adj = new list<pair<int, int>>[V];
    }

    ~ListGraph() { delete[] adj; } // Muhammad Ali 73051

    void addEdge(int u, int v, int w)
    {
        adj[u].push_back(make_pair(v, w));
        adj[v].push_back(make_pair(u, w));
    } // Muhammad Ali 73051
};

// ---------- BFS (std::list used as queue, no <queue>) ----------
void BFS(ListGraph &g, int start)
{
    bool visited[100] = {false};
    list<int> q;

    visited[start] = true; // Muhammad Ali 73051
    q.push_back(start);    // enqueue

    while (!q.empty())
    {
        int u = q.front(); // next vertex
        q.pop_front();     // dequeue
        cout << char('A' + u) << " ";

        for (auto &edge : g.adj[u])
        { // Muhammad Ali 73051
            int v = edge.first;
            if (!visited[v])
            {
                visited[v] = true;
                q.push_back(v);
            }
        } // Muhammad Ali 73051
    }
    cout << endl;
}

// ---------- DFS (recursive) ----------
void DFSUtil(ListGraph &g, int u, bool visited[])
{
    visited[u] = true;
    cout << char('A' + u) << " ";

    for (auto &edge : g.adj[u])
    { // Muhammad Ali 73051
        int v = edge.first;
        if (!visited[v])
            DFSUtil(g, v, visited);
    }
}

void DFS(ListGraph &g, int start)
{ // Muhammad Ali 73051
    bool visited[100] = {false};
    DFSUtil(g, start, visited);
    cout << endl;
}

int main()
{
    // A=0, B=1, C=2, D=3, E=4, F=5
    ListGraph graph(6); // Muhammad Ali 73051

    graph.addEdge(0, 1, 3); // A-B
    graph.addEdge(0, 3, 3); // A-D
    graph.addEdge(0, 5, 6); // A-F
    graph.addEdge(1, 3, 1); // B-D
    graph.addEdge(1, 4, 3); // B-E
    graph.addEdge(2, 4, 2); // C-E
    graph.addEdge(2, 5, 3); // C-F
    graph.addEdge(3, 4, 1); // D-E
    graph.addEdge(3, 5, 2); // D-F
    graph.addEdge(4, 5, 5); // E-F

    cout << "--- Graph Traversals ---" << endl; // Muhammad Ali 73051

    cout << "BFS Traversal starting from A: ";
    BFS(graph, 0);

    cout << "DFS Traversal starting from A: ";
    DFS(graph, 0);

    return 0; // Muhammad Ali 73051
}