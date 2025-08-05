#include <bits/stdc++.h>
using namespace std;
class Graph
{
public:
    unordered_map<int, list<int>> adjList;
    void addEdge(int u, int v, bool direction)
    {
        // direction->0->undirected
        // direction->1->directed
        if (direction == 1)
        {
            // u se v ki taraf ek edge haii
            // u->v
            adjList[u].push_back(v);
        }
        else
        {
            // direction=0
            // u->v
            adjList[u].push_back(v);
            // v->u
            adjList[v].push_back(u);
        }
        cout << endl
             << "printing the adjacency list" << "\n";
        printAdjList();
        cout << "\n";
    }
    void printAdjList()
    {
        for (auto i : adjList)
        {
            cout << i.first << "->{";
            for (auto j : i.second)
            {
                cout << j << ", ";
            }
            cout << "}" << "\n";
        }
    }
};
int main()
{
    Graph g;            // creting a graph object
    g.addEdge(0, 1, 0); // object saii call karna haii
    g.addEdge(1, 2, 0);
    g.addEdge(1, 3, 0);
    g.addEdge(2, 3, 0);
    return 0;
}