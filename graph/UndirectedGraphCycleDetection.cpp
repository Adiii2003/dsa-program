#include <bits/stdc++.h>
using namespace std;
// we can create graph using Adjcency list
//  we are using template to make the graph generic
template <typename T>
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
    bool checkCyclicUndirectedBFS(int src)
    {
        queue<int> q;
        unordered_map<int, bool> visited;
        unordered_map<int, int> parent;
        q.push(src);
        visited[src] = true;
        parent[src] = -1;
        while (!q.empty())
        {
            int frontNode = q.front();
            q.pop();
            for (auto neighbour : adjList[frontNode])
            {
                if (!visited[neighbour])
                {
                    q.push(neighbour);
                    visited[neighbour] = true;
                    parent[neighbour] = frontNode;
                }
                // koi node pehle saii visited haii toh uska mtlb yeh check kr lo joh node usko visit krne ki koshish kr rhi haii woh uska parent haii agar thik haii then cycle present haii
                // neighnour jiske pass jaane ki koshish kr rhe haii woh parent nhi hona chahiye
                // koi bhi traverse krte samay apne parent ke pass nhi jaege
                else if (visited[neighbour] == true && neighbour != parnet[frontNode])
                {
                    // cycle present
                    return true;
                }
            }
        }
        return false;
    }
};
int main()
{
    // typename T replace with integer
    Graph<char> g;      // creting a graph object
    g.addEdge(0, 1, 0); // object saii call karna haii
    g.addEdge(1, 2, 0);
    g.addEdge(1, 3, 0);
    g.addEdge(2, 4, 0);
    g.addEdge(3, 4, 0);
    g.addEdge(2, 5, 0);
    // g.addEdge('d', 'e', 30, 0);
    // g.addEdge('e', 'f', 30, 0);
    // class ke andar haii isliye g.BFStraversal krna pdha
    unordered_map<char, bool> visited;
    bool isCyclic = g.checkCyclicUndirectedBFS();
    if (isCyclic)
    {
        cout << "cycle is present" << "\n";
    }
    else
    {
        cout << "cycle is absent" << "\n";
    }

    // for (char node = 'a'; node <= 'e'; node++)
    // {
    //     if (!visited[node])
    //     {
    //         g.BFStraversal(node, visited);
    //     }
    // }
    return 0;
}