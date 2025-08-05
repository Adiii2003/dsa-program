#include <bits/stdc++.h>
using namespace std;
// we can create graph using Adjcency list
//  we are using template to make the graph generic
template <typename T>
class Graph
{
public:
    unordered_map<T, list<pair<T, int>>> adjList;
    void addEdge(T u, T v, int wt, bool direction)
    {
        // direction->0->undirected
        // direction->1->directed
        if (direction == 1)
        {
            // u se v ki taraf ek edge haii
            // u->v
            adjList[u].push_back({v, wt});
        }
        else
        {
            // direction=0
            // u->v
            adjList[u].push_back({v, wt});
            // v->u
            adjList[v].push_back({u, wt});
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
            // creation of source node
            cout << i.first << "->{";
            for (auto j : i.second)
            {
                cout << "{" << j.first << ", " << j.second << " }" << ",";
                ;
            }
            cout << "}" << "\n";
        }
    }
};
int main()
{
    // typename T replace with integer
    Graph<char> g;             // creting a graph object
    g.addEdge('a', 'b', 5, 0); // object saii call karna haii
    g.addEdge('b', 'c', 10, 0);
    g.addEdge('b', 'd', 50, 0);
    g.addEdge('b', 'e', 30, 0);
    return 0;
}