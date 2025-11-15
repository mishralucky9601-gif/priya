#include <iostream>
#include <queue>
#include <vector>
using namespace std;

// Function to perform BFS traversal
void BFS(int start, vector<vector<int>>& adjMatrix, vector<string>& cities) {
    int n = adjMatrix.size();
    vector<bool> visited(n, false);
    queue<int> q;

    visited[start] = true;
    q.push(start);

    cout << "\nCities reachable from " << cities[start] << " are:\n";

    while (!q.empty()) {
        int current = q.front();
        q.pop();
        cout << cities[current] << " ";

        for (int i = 0; i < n; i++) {
            if (adjMatrix[current][i] == 1 && !visited[i]) {
                visited[i] = true;
                q.push(i);
            }
        }
    }
    cout << endl;
}

// Function to check if the graph is connected
bool isConnected(vector<vector<int>>& adjMatrix) {
    int n = adjMatrix.size();
    vector<bool> visited(n, false);
    queue<int> q;

    // Start BFS from the first node (0)
    visited[0] = true;
    q.push(0);

    while (!q.empty()) {
        int current = q.front();
        q.pop();

        for (int i = 0; i < n; i++) {
            if (adjMatrix[current][i] == 1 && !visited[i]) {
                visited[i] = true;
                q.push(i);
            }
        }
    }

    // Check if all nodes were visited
    for (bool v : visited) {
        if (!v) return false;
    }
    return true;
}

int main() {
    int n;
    cout << "Enter the number of cities: ";
    cin >> n;

    vector<string> cities(n);
    cout << "Enter the names of cities:\n";
    for (int i = 0; i < n; i++) {
        cin >> cities[i];
    }

    vector<vector<int>> adjMatrix(n, vector<int>(n, 0));
    cout << "\nEnter the adjacency matrix (0 or 1):\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> adjMatrix[i][j];
        }
    }

    int start;
    cout << "\nEnter the index of the starting city (0 to " << n - 1 << "): ";
    cin >> start;

    BFS(start, adjMatrix, cities);

    if (isConnected(adjMatrix))
        cout << "\nThe graph is CONNECTED.\n";
    else
        cout << "\nThe graph is NOT connected.\n";

    return 0;
}
