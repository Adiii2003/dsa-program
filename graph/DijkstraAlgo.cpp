#include <bits/stdc++.h>
using namespace std;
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
        // update nbr distance for this src node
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
        // apply the ame above concept for all the remaining node in the topo ordering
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
    void DijkstraShortestDistance(int n, int src, int dest)
    {
        vector<int> distance(n + 1, INT_MAX);
        // minimum distance ke liye set ko use krliya taaki kamm time maii minimum distance mil jae
        set<pair<int, int>> st;
        // initial state maintain ->(0,src)
        st.insert({0, src});
        distance[src] = 0;
        // distance updation logic
        while (!st.empty())
        {
            // address nikal liya starting element ka address mil liya iterator mil gya
            // set ke andar mene beginning address le liya
            auto topElement = st.begin();
            // uss address ko derefernce krke pehla pair nikal liya
            pair<int, int> topPair = *topElement;
            int topDist = topPair.first;
            int topNode = topPair.second;
            // remove the topNode
            st.erase(st.begin());
            // update distance of neighbour
            for (pair<int, int> nbrPair : adj[topNode])
            {
                int nbrNode = nbrPair.first;
                int nbrDist = nbrPair.second;
                // agar equal to wala case haii toh update krne ki jarurat nhi padegi
                if (topDist + nbrDist < distance[nbrNode])
                {
                    // distance array ko change kr diya
                    // found a new shorter distance
                    // now update
                    //-> set ki entry
                    // find previous entry and delete it
                    auto previousEntry = st.find({distance[nbrNode], nbrNode});
                    if (previousEntry != st.end())
                    {
                        // entry present in set
                        st.erase(previousEntry);
                    }
                    //->distance ka array
                    distance[nbrNode] = topDist + nbrDist;
                    // create a new entry in the set for new distance
                    st.insert({distance[nbrNode], nbrNode});
                }
            }
        }
        cout << "Shortest distance from " << src << " " << "Node to " << dest << " " << "Node: " << distance[dest] << "\n";
    }
};
int main()
{
    Graph g;
    g.addEdge(1, 6, 1, 0);
    g.addEdge(1, 3, 9, 0);
    g.addEdge(1, 2, 7, 0);
    g.addEdge(2, 3, 10, 0);
    g.addEdge(2, 4, 15, 0);
    g.addEdge(3, 4, 11, 0);
    g.addEdge(6, 3, 2, 0);
    g.addEdge(6, 5, 9, 0);
    g.addEdge(5, 4, 6, 0);

    int n = 6;
    int src = 6;
    int dest = 4;
    g.DijkstraShortestDistance(n, src, dest);
}