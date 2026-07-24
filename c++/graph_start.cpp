#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n;
    cout << "Enter number of vertices" << endl;
    cin >> n;

    vector<vector<int>> adj(n);

    int e;
    cout << "Enter number of edges" << endl;
    cin >> e;

    cout << "Enter edges (u v):" << endl;

    for(int i = 0; i < e; i++){
        int a, b;
        cin >> a >> b;

        adj[a].push_back(b);
        adj[b].push_back(a);   
    }

    cout << "\nAdjacency List:\n";
    for(int i = 0; i < n; i++){
        cout << i << " -> ";
        for(int j = 0; j < adj[i].size(); j++){
            cout << adj[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
