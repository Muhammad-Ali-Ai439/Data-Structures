#include <iostream>
#include <list>
using namespace std;

class Graph
{
private:
    int v;
    list<int>* l;

public:

    // Constructor
    Graph(int v)
    {
        this->v = v;
        l = new list<int>[v];
    }

    // Add Edge (Undirected Graph)
    void addEdge(int u, int v)
    {
        l[u].push_back(v);
        l[v].push_back(u);
    }

    // Print Adjacency List
    void print()
    {
        char vertices[] = {'A', 'B', 'C', 'D', 'E', 'F'};

        for (int i = 0; i < v; i++)
        {
            cout << vertices[i] << " -> ";

            for (int neighbor : l[i])
            {
                cout << vertices[neighbor] << " ";
            }

            cout << endl;
        }
    }

    // Destructor
    ~Graph()
    {
        delete[] l;
    }
};

int main()
{
    Graph g(6);

    // A = 0, B = 1, C = 2
    // D = 3, E = 4, F = 5

    g.addEdge(0, 1);  // A-B
    g.addEdge(0, 3);  // A-D
    g.addEdge(0, 5);  // A-F

    g.addEdge(1, 3);  // B-D
    g.addEdge(1, 4);  // B-E

    g.addEdge(2, 4);  // C-E
    g.addEdge(2, 5);  // C-F

    g.addEdge(3, 4);  // D-E
    g.addEdge(3, 5);  // D-F

    g.addEdge(4, 5);  // E-F

    g.print();

    return 0;
}