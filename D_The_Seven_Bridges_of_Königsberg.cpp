#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    cin >> n >> m;
    vector<int> u(m), v(m);
    for (int i = 0; i < m; i++) {
        cin >> u[i];
    }
    for (int i = 0; i < m; i++) {
        cin >> v[i];
    }
    vector<int> degree(n+1, 0);
    vector<vector<int>> adj(n+1);
    if(m==0) {
        cout << "YES\n";
        return 0;
    }
    for(int i = 0; i < m; i++) {
        if(u[i] == v[i]) {
            degree[u[i]] += 2; // Loopback edge contributes 2 to the degree
                adj[u[i]].push_back(u[i]); 
        }
        else {
            degree[u[i]]++;
            degree[v[i]]++;
            adj[u[i]].push_back(v[i]);
            adj[v[i]].push_back(u[i]);
        }
    }
    //to start bfs we need to find a vertex having at least one edge
    int start_vertex = -1;  
    for (int i = 1; i <= n; i++) {
        if (degree[i] > 0) {
            start_vertex = i;
            break;
        }
    }
    //BFS
    vector<bool> visited(n+1, false);
    queue<int> q;
    q.push(start_vertex);
    visited[start_vertex] = true;
    while (!q.empty()) {
        int current = q.front();
        q.pop();
        for (int neighbor : adj[current]) {
            if (!visited[neighbor]) {
                visited[neighbor] = true;
                q.push(neighbor);
            }
        }
    }

    int odd_cnt = 0;

    for (int i = 1; i <= n; i++) {
        if(degree[i] % 2 != 0) {
            odd_cnt++;
        }
    }
    if(odd_cnt == 0 || odd_cnt == 2) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}
