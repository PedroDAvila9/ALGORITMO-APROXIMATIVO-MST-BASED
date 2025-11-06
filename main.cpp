#include <iostream>
#include <vector>
#include <climits>
#include <chrono>
#include <cmath>
using namespace std;
using namespace std::chrono;

int calcCost(const vector<vector<int>> &dist, const vector<int> &path){
    int n = path.size();
    int cost = 0;
    for(int i = 0; i < n - 1; i++){
        cost += dist[path[i]][path[i + 1]];
    }
    cost += dist[path[n - 1]][path[0]];
    return cost;
}

vector<pair<int,int>> primMST(const vector<vector<int>> &dist) {
    int n = dist.size();
    vector<int> key(n, INT_MAX);
    vector<bool> inMST(n, false);
    vector<int> parent(n, -1);

    key[0] = 0; 

    for(int c = 0; c < n - 1; c++){
        int u = -1;
        for(int i = 0; i < n; i++){
            if(!inMST[i] && (u == -1 || key[i] < key[u]))
                u = i;
        }

        inMST[u] = true;

        for(int v = 0; v < n; v++){
            if(dist[u][v] < key[v] && !inMST[v]){
                key[v] = dist[u][v];
                parent[v] = u;
            }
        }
    }

    vector<pair<int,int>> mstEdges;
    for(int v = 1; v < n; v++){
        mstEdges.push_back({parent[v], v});
    }

    return mstEdges;
}

vector<vector<int>> buildAdj(int n, const vector<pair<int,int>> &edges){
    vector<vector<int>> adj(n);
    for(auto &e : edges){
        adj[e.first].push_back(e.second);
        adj[e.second].push_back(e.first);
    }
    return adj;
}

void dfs(int u, const vector<vector<int>> &adj, vector<bool> &visited, vector<int> &order){
    visited[u] = true;
    order.push_back(u);
    for(int v : adj[u]){
        if(!visited[v])
            dfs(v, adj, visited, order);
    }
}

int main(){
    vector<vector<int>> dist;
    int value;
    vector<int> numbers;

    while (cin >> value)
        numbers.push_back(value);

    int n = sqrt(numbers.size());
    dist.assign(n, vector<int>(n));

    int index = 0;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            dist[i][j] = numbers[index++];
        }
    }

    auto startTime = high_resolution_clock::now();

    vector<pair<int,int>> mst = primMST(dist);

    vector<vector<int>> adj = buildAdj(n, mst);

    vector<bool> visited(n, false);
    vector<int> path;
    dfs(0, adj, visited, path);

    int totalCost = calcCost(dist, path);

    auto endTime = high_resolution_clock::now();
    auto duration = duration_cast<microseconds>(endTime - startTime).count();

    cout << "Algoritmo: MST-based (Double-Tree) - Fator de aproximacao: 2" << endl;
    cout << "Caminho: ";
    for (int city : path) cout << city << " ";
    cout << "\nCusto: " << totalCost;
    cout << "\nTempo (μs): " << duration << endl;

    return 0;
}