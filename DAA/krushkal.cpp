#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int kruskal(int V, vector<vector<int>>& edges) {

    sort(edges.begin(), edges.end());

    vector<int> component(V);

    for (int i = 0; i < V; i++) {
        component[i] = i;
    }

    int sum = 0;
    int count = 0;

    for (auto edge : edges) {

        int wt = edge[0];
        int u = edge[1];
        int v = edge[2];

        if (component[u] != component[v]) {

            sum += wt;
            count++;

            int oldComponent = component[v];
            int newComponent = component[u];

            for (int i = 0; i < V; i++) {
                if (component[i] == oldComponent) {
                    component[i] = newComponent;
                }
            }
        }

        if (count == V - 1)
            break;
    }

    if (count != V - 1)
        return -1;

    return sum;
}

int main() {

    int V = 5;

    vector<vector<int>> edges = {
        {2, 0, 1},
        {6, 0, 3},
        {3, 1, 2},
        {8, 1, 3},
        {5, 1, 4},
        {7, 2, 4}
    };

    cout << "MST Weight: " << kruskal(V, edges);

    return 0;
} 