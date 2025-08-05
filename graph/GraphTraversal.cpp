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
    void BFStraversal(T src, unordered_map<T, bool> &visited)
    {
        // adjList already data memeber maii haii
        // visited

        queue<T> q;
        // initila state
        q.push(src);
        visited[src] = true;
        while (!q.empty())
        {
            T node = q.front();
            cout << node << " ";
            q.pop();
            // go to negibour of the current node
            for (auto neighbour : adjList[node])
            {
                T nbrData = neighbour.first;
                if (!visited[nbrData])
                {
                    q.push(nbrData);
                    visited[nbrData] = true;
                }
            }
        }
    }
    void DFS(T src, unordered_map<T, bool> &visited)
    {
        visited[src] = true;
        cout << src << " ";
        for (auto neighbour : adjList[src])
        {
            T nbrData = neighbour.first;
            // base case ki need isliye nhi padi kyuki hamm agli recursive call jabhi lgate haii jab visited nhi hota haii
            // isliye base case ki need nhi padi
            // ek time ke baad saare node visited ho jaenge agli call jaege hee nhi
            // recursive call marne saii pehle check krna padega ki visited haii ya nhi
            if (!visited[nbrData])
            {
                DFS(nbrData, visited);
            }
        }
    }
};
//  homework
//  find out number of disconnected components in a graph
//  rotten tomatoes question
int main()
{
    // typename T replace with integer
    Graph<char> g;             // creting a graph object
    g.addEdge('a', 'b', 5, 0); // object saii call karna haii
    g.addEdge('b', 'c', 10, 0);
    g.addEdge('d', 'e', 50, 0);
    g.addEdge('f', 'f', 30, 0);
    // g.addEdge('d', 'e', 30, 0);
    // g.addEdge('e', 'f', 30, 0);
    // class ke andar haii isliye g.BFStraversal krna pdha
    unordered_map<char, bool> visited;
    // object ke dwara DFS call kr skte haii
    int disconnectedComponents = 0;
    for (char node = 'a'; node <= 'f'; node++)
    {
        if (!visited[node])
        {
            g.DFS(node, visited);
            disconnectedComponents++;
            cout << "\n";
        }
    }
    cout << "Number of disconnected components are:->" << disconnectedComponents << "\n";

    // for (char node = 'a'; node <= 'e'; node++)
    // {
    //     if (!visited[node])
    //     {
    //         g.BFStraversal(node, visited);
    //     }
    // }
    return 0;
}