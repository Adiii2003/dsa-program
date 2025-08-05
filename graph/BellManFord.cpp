#include <bits/stdc++.h>
using namespace std;
class Graph
{
public:
    unordered_map<int, list<pair<int, int>>> adjList;
    void addEdge(int u, int v, int wt, bool direction)
    {
        if (direction == 0)
        {
            adjList[u].push_back({v, wt});
            adjList[v].push_back({u, wt});
        }
        else
        {
            adjList[u].push_back({v, wt});
        }
    }
    unordered_map<int, list<int>> adjList1;
    void addEdge1(int u, int v, bool direction)
    {
        if (direction == 0)
        {
            adjList1[u].push_back(v);
            adjList1[v].push_back(u);
        }
        else
        {
            adjList1[u].push_back(v);
        }
    }
    void printAdjList()
    {
        for (auto i : adjList)
        {
            cout << i.first << "->";
            for (auto j : i.second)
            {
                cout << "{" << j.first << ", " << j.second << "}";
            }
            cout << "\n";
        }
    }
    void BellManFord(int n, int src)
    {
        vector<int> dist(n, INT_MAX);
        dist[src - 'A'] = 0;
        // n-1 time relaxation krna haii
        // entire edge list ko traverse karna haii
        for (int i = 1; i < n; i++)
        {
            // travese on entire edgeList
            for (auto a : adjList)
            {
                for (auto b : a.second)
                {
                    char u = a.first;
                    char v = b.first;
                    int wt = b.second;
                    // relaxation
                    if (dist[u - 'A'] != INT_MAX && dist[u - 'A'] + wt < dist[v - 'A'])
                    {
                        dist[v - 'A'] = dist[u - 'A'] + wt;
                    }
                }
            }
        }
        // yha tkk shortest path aa gya haii
        // check for -ve cycle
        bool anyUpdate = false;
        for (auto a : adjList)
        {
            for (auto b : a.second)
            {
                char u = a.first;
                char v = b.first;
                int wt = b.second;
                // relaxation
                if (dist[u - 'A'] != INT_MAX && dist[u - 'A'] + wt < dist[v - 'A'])
                {
                    anyUpdate = true;
                    break;
                    dist[v - 'A'] = dist[u - 'A'] + wt;
                }
            }
        }
        if (anyUpdate)
        {
            cout << "-ve cycle present haii" << "\n";
        }
        else
        {
            cout << "-ve cycle present nahi haii" << "\n";
            cout << "printing the shortest path from source: ";
            for (auto i : dist)
            {
                cout << i << " ";
            }
            cout << "\n";
        }
    }
    // time compexity O(n^3)
    void floydWarshall(int n)
    {
        // initial state
        // instead of INT_MAX we take 1e9 hmko yeh check krna haii mane INT_MAX kyu liya agar liya haii toh uske saath kya extra condition add krni hogi
        vector<vector<int>> dist(n, vector<int>(n, 1e9));
        // distance of self to self is 0
        for (int i = 0; i < n; i++)
        {
            dist[i][i] = 0;
        }
        // kuch weights graph ke andar bhi given haii toh unko bhi update krna padega
        // update distance accordingly with the help of adjList
        for (auto a : adjList)
        {
            for (auto b : a.second)
            {
                int u = a.first;
                int v = b.first;
                int wt = b.second;
                dist[u][v] = wt;
            }
        }
        // main logic -helper wale ki baat ho rhi haii
        for (int helper = 0; helper < n; helper++)
        {
            // source ka loop chala diya
            for (int src = 0; src < n; src++)
            {
                for (int dest = 0; dest < n; dest++)
                {
                    // ab yeh check krna haii ki kya helper ke through jaane se koi aur kam distance milta haii ya nahi
                    if (dist[src][helper] + dist[helper][dest] < dist[src][dest])
                    {
                        dist[src][dest] = dist[src][helper] + dist[helper][dest];
                    }
                }
            }
        }
        // printing distance array
        cout << "printing the distance array: " << "\n";
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                cout << dist[i][j] << " ";
            }
            cout << "\n";
        }
    }
    void dfs(int node, stack<int> &ordering, unordered_map<int, bool> &visited)
    {
        visited[node] = true;
        for (auto neighbour : adjList1[node])
        {
            if (!visited[neighbour])
            {
                dfs(neighbour, ordering, visited);
            }
        }
        // wapas aate hue stack maii push krte jao
        ordering.push(node);
    }
    void dfs2(int node, unordered_map<int, bool> &visited2, unordered_map<int, list<int>> &adjList2)
    {
        visited2[node] = true;
        cout<<node<<" ";
        for (auto neighbour : adjList2[node])
        {
            if (!visited2[neighbour])
            {
                dfs2(neighbour, visited2, adjList2);
            }
        }
    }
    int KosaRajuAlgoStronglyConnectedComponent(int n)
    {
        // step 1:get the ordering of node in this graph
        stack<int> ordering;
        unordered_map<int, bool> visited;
        // topologiacal sort ki ordering find out krnege using dfs
        for (int i = 0; i < n; i++)
        {
            if (!visited[i])
            {
                // topological sort ki ordering find out krnege using dfs
                dfs(i, ordering, visited);
            }
        }
        // step 2:reverse the graph
        // cretae a new graph with the same node and reverse the direction of the edge
        // adjList1 maii graph ka direction reverse ho gya haii
        unordered_map<int, list<int>> adjList2;
        for (auto a : adjList2)
        {
            for (auto b : a.second)
            {
                int u = a.first;
                int v = b;
                // v->u ki entry create krni haii
                adjList2[v].push_back(u);
            }
        }
        // step3 :traverse using ordering and count the number of components
        int count = 0;
        unordered_map<int, bool> visited2;
        while (!ordering.empty())
        {
            int node = ordering.top();
            ordering.pop();
            if (!visited2[node])
            {
                cout<<"SCC #"<<count+1<<":->";
                dfs2(node, visited2, adjList2);
                //hrr ek dfs maii ek strongly connected component count ho rha haii
                //toh count ko increment krdo
                count++;
                cout<<"\n";
            }
        }
        return count;
    }
};
int main()
{
    Graph g;
    // g.addEdge(0, 0, 3, 1);
    // g.addEdge(1, 0, 2, 1);
    // g.addEdge(0, 3, 5, 1);
    // g.addEdge(1, 3, 4, 1);
    // g.addEdge(3, 2, 1, 1);
    // g.addEdge(2, 1, 1, 1);
    // g.addEdge('B', 'D', 2, 1);
    // g.addEdge('D', 'B', 1, 1);
    // g.printAdjList();
    // g.BellManFord(5, 'A');
    // g.floydWarshall(4);
    g.addEdge1(0, 1, 1);
    g.addEdge1(1, 2, 1);
    g.addEdge1(2, 3, 1);
    g.addEdge1(3, 4, 1);

    g.addEdge1(2, 4, 1);

    g.addEdge1(4, 5, 1);
    g.addEdge1(5, 6, 1);
    g.addEdge1(6, 4, 1);

    g.addEdge1(6, 7, 1);
    int n = 8;
    int ans=g.KosaRajuAlgoStronglyConnectedComponent(n);
    cout<<"SCC count is:->"<<ans<<"\n";
    return 0;
}