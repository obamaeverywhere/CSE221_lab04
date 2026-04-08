#include <bits/stdc++.h>
using namespace std;

int gcd(int a, int b) {
    if (b == 0) return a;
    return gcd(b, a % b);
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q; cin >> n >> q;

    vector<vector<int>> coprime_graph(n + 1);

    for(int i=1; i<=n; i++) {
        for(int j=1; j<=n; j++) {
            if(i!=j && gcd(i, j) == 1) {
                coprime_graph[i].push_back(j);
            }
        }
    }

    while(q--) {
        int x, k;
        cin >> x >> k;
        if(k > coprime_graph[x].size()) {
            cout << -1 << endl;
        } else {
            cout << coprime_graph[x][k-1] << endl;
        }
    }
}