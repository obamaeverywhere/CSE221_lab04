#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    cin >> n >> m;
    vector<int> u(m), v(m);
    // vector<vector<int>> adj(n, vector<int>(n, 0));
    vector<int> inDegree(n+1, 0);
    vector<int> outDegree(n+1, 0);
    for (int i = 0; i < m; i++) {
        cin >> u[i];
    }
    for (int i = 0; i < m; i++) {
        cin >> v[i];
    }
    for(int i = 0; i < m; i++) { 
        outDegree[u[i]]++;
        inDegree[v[i]]++;   
    }
    for(int i = 1; i <= n; i++) {
        cout<< inDegree[i]-outDegree[i] << " ";
    }
}