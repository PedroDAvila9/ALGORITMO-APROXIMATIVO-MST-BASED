#include <iostream>
#include <vector>
#include <climits>
#include <chrono>
#include <sstream>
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

void twoOptSwap(vector<int> &path, int i, int k){
    while(i < k){
        swap(path[i], path[k]);
        i++;
        k--;
    }
}

void twoOpt(const vector<vector<int>> &dist, vector<int> &path){
    int n = path.size();
    bool improved = true;

    while(improved){
        improved = false;
        int bestCost = calcCost(dist, path);

        for (int i = 1; i < n - 1; i++){
            for (int k = i + 1; k < n; k++){
                
                vector<int> newPath = path;
                twoOptSwap(newPath, i, k);

                int newCost = calcCost(dist, newPath);

                if (newCost < bestCost) {
                    path = newPath;
                    bestCost = newCost;
                    improved = true;
                }

            }
        }
    }
}

int main(){
    vector<vector<int>> dist;
    int value;
    vector<int> numbers;

    while (cin >> value) {
        numbers.push_back(value);
    }

    int n = sqrt(numbers.size());
    dist.assign(n, vector<int>(n));

    int index = 0;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            dist[i][j] = numbers[index++];
        }
    }

    auto startTime = high_resolution_clock::now();

    int start = 0;
    int current = start;

    vector<bool> visited(n, false);
    visited[current] = true;

    vector<int> path;
    path.push_back(current);

    for (int step = 1; step < n; step++){
        int nextCity = -1;
        int bestCost = INT_MAX;

        for (int candidate = 0; candidate < n; candidate++){
            if (!visited[candidate] && dist[current][candidate] < bestCost) {
                bestCost = dist[current][candidate];
                nextCity = candidate;
            }
        }

        visited[nextCity] = true;
        path.push_back(nextCity);
        current = nextCity;
    }

    twoOpt(dist, path);

    int totalCost = calcCost(dist, path);

    auto endTime = high_resolution_clock::now();
    auto duration = duration_cast<microseconds>(endTime - startTime).count();

    cout << "Caminho: ";
    for (int city : path) cout << city << " ";
    cout << "\nCusto: " << totalCost;
    cout << "\nTempo (μs): " << duration << endl;

    return 0;
}