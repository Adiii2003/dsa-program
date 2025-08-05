#include <bits/stdc++.h>
using namespace std;
class Graph
{
public:
    vector<int> topOrder;
    unordered_map<int, list<int>> adjList;
    void addEdge(int u, int v, bool direction)
    {
        if (direction == 1)
        {
            adjList[u].push_back(v);
        }
        else
        {
            adjList[u].push_back(v);
            adjList[v].push_back(u);
        }
    }
    void printAdjList()
    {
        for (auto i : adjList)
        {
            cout << i.first << "->{";
            for (auto j : i.second)
            {
                cout << j << ",";
            }
            cout << "}" << "\n";
        }
    }
    void topSortDFS(int src, map<int, bool> &visited, stack<int> &st)
    {
        visited[src] = true;
        for (auto neighbour : adjList[src])
        {
            if (!visited[neighbour])
            {
                topSortDFS(neighbour, visited, st);
            }
        }
        st.push(src);
    }
    void topSortBFS(int n)
    {
        queue<int> q;
        map<int, int> indegree;
        // initializing the indegree of all the nodes
        for (auto i : adjList)
        {
            for (auto j : i.second)
            {
                indegree[j]++;
            }
        }
        // pushing the nodes with indegree 0 into queue
        for (int node = 0; node < n; node++)
        {
            // entry create hogai with value zero
            if (indegree[node] == 0)
            {
                q.push(node);
            }
        }
        // bfs chalate haii
        while (!q.empty())
        {
            int frontNode = q.front();
            q.pop();
            // cout << frontNode << " ";
            topOrder.push_back(frontNode);
            for (auto neighbour : adjList[frontNode])
            {
                indegree[neighbour]--;
                // check for zero
                if (indegree[neighbour] == 0)
                {
                    q.push(neighbour);
                }
            }
        }
    }
    void shortestPathBFS(int src, int dest)
    {
        queue<int> q;
        map<int, bool> visited;
        // for printing shortest path
        map<int, int> parent;
        // initial state to ensure bfs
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
            }
        }
        // parent array tayyar haii
        vector<int> ans;
        while (dest != -1)
        {
            ans.push_back(dest);
            dest = parent[dest];
        }
        reverse(ans.begin(), ans.end());
        // printing answer
        for (auto i : ans)
        {
            cout << i << " ";
        }
    }
    void shortestPathBFSCalculation(int src, int weight, vector<int> &distance, unordered_map<int, bool> &visited)
    {
        queue<int> q;

        // for printing shortest path
        map<int, int> parent;
        // initial state to ensure bfs
        q.push(src);
        visited[src] = true;
        parent[src] = -1;
        distance[src] = 0;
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
                    distance[neighbour] = distance[frontNode] + weight;
                }
            }
        }
        // vector<int>distanceCal;
        // traverse this loop for disconnected components
        // for(int i=1;i<=n;i++){
        //    if(distance[i]!=0){
        //     distanceCal.push_back(distance[i]);
        //    }
        // }
        int n = distance.size();
        cout << "printing the distance of each node from sources node::" << src << "->";
        for (int i = 1; i < n; i++)
        {
            cout << distance[i] << " ";
        }
        cout << "\n";
    }
};
int main()
{
    Graph g;
    g.addEdge(1, 1, 0);
    g.addEdge(2, 3, 0);
    // g.addEdge(2, 3, 1);
    // g.addEdge(3, 4, 0);
    // g.addEdge(5, 5, 0);
    // g.addEdge(4, 6, 1);
    // g.addEdge(5, 6, 1);
    // g.addEdge(6, 7, 1);
    g.printAdjList();
    unordered_map<int, bool> visited;
    stack<int> st;

    // int dest = 3;
    int n = 3;
    int weight = 6;
    vector<int> distance(n + 1, -1);
    vector<int> distCal;
    cout << "\n";
    for (int i = 1; i <= n; i++)
    {
        if (!visited[i])
        {
            g.shortestPathBFSCalculation(i, weight, distance, visited);
            cout << "\n";
            // for (int i = 1; i < distance.size(); i++)
            // {
            //     distCal.push_back(distance[i]);
            // }
            // distance.clear();
        }
    }
    // cout << "Printing the distance of each node from source node :";
    // for (int i = 0; i < distCal.size(); i++)
    // {
    //     cout << distCal[i] << " ";
    // }
    // g.topSortBFS(n);
    // for (int node = 0; node <= 7; node++)
    // {
    //     if (!visited[node])
    //     {
    //         g.topSortDFS(node, visited, st);
    //     }
    // }
    // cout << "printing the topological sort of the graph" << "\n";
    // for (auto i : g.topOrder)
    // {
    //     cout << i << " ";
    // }
    // if (g.topOrder.size() == n)
    // {
    //     cout << "no cycle" << "\n";
    // }
    // else
    // {
    //     cout << "cycle" << "\n";
    // }
    // cout << "printing the topological sort of the graph" << "\n";
    // while (!st.empty())
    // {
    //     cout << st.top() << " ";
    //     st.pop();
    // }
    return 0;
}