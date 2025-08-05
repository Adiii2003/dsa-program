#include <bits/stdc++.h>
using namespace std;
// directed and weighted
class Graph
{
public:
    // node neighbour node and distance in adjList
    unordered_map<int, list<pair<int, int>>> adj;
    void addEdge(int u, int v, int wt, bool direction)
    {
        // direction 0 undirected
        // direction 1 directed
        if (direction == 1)
        {
            adj[u].push_back({v, wt});
        }
        else
        {
            adj[u].push_back({v, wt});
            adj[v].push_back({u, wt});
        }
    }
    void printAdjList()
    {
        for (auto i : adj)
        {
            cout << i.first << ": {";
            for (auto j : i.second)
            {
                cout << "{" << j.first << ", " << j.second << "},";
            }
            cout << "} " << "\n";
        }
    }
    void topOrderDFS(int src, stack<int> &topo, unordered_map<int, bool> &visited)
    {
        visited[src] = true;
        for (auto nbrPair : adj[src])
        {
            int nbrNode = nbrPair.first;
            // int nbrDist = nbrPair.second;
            if (!visited[nbrNode])
            {
                topOrderDFS(nbrNode, topo, visited);
            }
        }
        // jis node saii backtrack krke ja rhe haii usko stack maii store krlo
        topo.push(src);
    }
    void shortestPathDFS(stack<int> &TopOrder, int n)
    {
        vector<int> distance(n, INT_MAX);
        // initially ,maintain src
        int src = TopOrder.top();
        TopOrder.pop();
        distance[src] = 0;
        update nbr distance for this src node
        for (auto nbrPair : adj[src])
        {
            int nbrNode = nbrPair.first;
            int nbrDist = nbrPair.second;
            // agar equal to wala case haii toh update krne ki jarurat nhi padegi
            if (distance[src] + nbrDist < distance[nbrNode])
            {
                distance[nbrNode] = distance[src] + nbrDist;
            }
        }
        apply the ame above concept for all the remaining node in the topo ordering
        while (!TopOrder.empty())
        {
            int src = TopOrder.top();
            TopOrder.pop();
            for (auto nbrPair : adj[src])
            {
                int nbrNode = nbrPair.first;
                int nbrDist = nbrPair.second;
                // agar equal to wala case haii toh update krne ki jarurat nhi padegi
                if (distance[src] + nbrDist < distance[nbrNode])
                {
                    distance[nbrNode] = distance[src] + nbrDist;
                }
            }
        }
        // abb mera distance array tayar haii
        cout << "printing the distance array: " << "\n";
        for (auto i : distance)
        {
            cout << i << " ";
        }
    }
};
int main()
{
    Graph g;
    g.addEdge(0, 1, 5, 1);
    g.addEdge(0, 2, 3, 1);
    g.addEdge(2, 1, 2, 1);
    g.addEdge(1, 3, 3, 1);
    g.addEdge(2, 3, 5, 1);
    g.addEdge(2, 4, 6, 1);
    g.addEdge(4, 3, 1, 1);
    int src = 0;
    stack<int> TopOrder;
    unordered_map<int, bool> visited;
    g.topOrderDFS(src, TopOrder, visited);
    // cout << "printing topo order" << "\n";
    // while (!TopOrder.empty())
    // {
    //     cout << TopOrder.top() << " ";
    //     TopOrder.pop();
    // }
    cout << "\n";
    int n = 5;
    g.shortestPathDFS(TopOrder, n);
    return 0;
}