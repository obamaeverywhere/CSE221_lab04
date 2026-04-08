#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int weight;
    int d;
    Node *next;
    Node(int d, int w)
    {
        this->d = d;
        this->weight = w;
        this->next = NULL;
    }
};

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    cin >> n >> m;
    vector<int> u(m), v(m), w(m);
    for (int i = 0; i < m; i++)
        cin >> u[i];
    for (int i = 0; i < m; i++)
        cin >> v[i];
    for (int i = 0; i < m; i++)
        cin >> w[i];

    vector<Node*> adj(n, NULL);
    vector<Node*> tail(n, NULL);

    for (int i = 0; i < m; i++)
    {
        Node *newNode = new Node(v[i], w[i]);
        if (!adj[u[i] - 1])
        {
            adj[u[i] - 1] = newNode;
            tail[u[i] - 1] = newNode;
        }
        else
        {
            tail[u[i] - 1]->next = newNode;
            tail[u[i] - 1] = newNode;
        }
    }

    for (int i = 1; i <= n; i++)
    {
        cout << i << ":";
        Node* temp = adj[i - 1];
        while (temp)
        {
            cout << " (" << temp->d << "," << temp->weight << ")";
            temp = temp->next;
        }
        cout << endl;
    }
}