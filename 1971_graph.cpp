#include <vector>
#include <cstring>
#include <iostream>
using namespace std;

void DFS(int cur, int destination, bool * vis, bool * impossiable, vector<vector<int>> &arr, bool &flag)
{
    if (cur == destination || flag)
    {
        flag = true;
        return;
    }

    if(impossiable[cur]) return;

    vis[cur] = true;

    for (int i = 0; i < arr[cur].size(); ++i)
    {
        if (!vis[arr[cur][i]])
        {
            DFS(arr[cur][i], destination, vis, impossiable, arr, flag);
        }
    }

    vis[cur] = false;
    impossiable[cur] = true;
}

bool validPath(int n, vector<vector<int>> &edges, int source, int destination)
{
    vector<vector<int>> arr(n);
    int sz = edges.size();
    for (int i = 0; i < sz; ++i)
    {
        arr[edges[i][0]].push_back(edges[i][1]);
        arr[edges[i][1]].push_back(edges[i][0]);
    }

    // for(int i = 0; i < n; ++i) {
    //     for(int j = 0; j < arr[i].size(); ++j) {
    //         cout << arr[i][j] << ' ';
    //     }
    //     cout << '\n';
    // }
    bool vis[n];
    memset(vis, 0, sizeof(vis));//不填充0则里面是随机值
    bool impossible[n];
    memset(impossible, 0, sizeof(impossible));
    bool flag = false;
    DFS(source, destination, vis, impossible, arr, flag);

    return flag;
}

int main()
{
    {
        int n = 3;
        vector<vector<int>> edges = {{0, 1}, {1, 2}, {2, 0}};
        int source = 0;
        int destination = 2;
        cout << validPath(n, edges, source, destination);
    }

    cout << "------------------------------\n";

    {
        int n = 6;
        vector<vector<int>> edges = {{0, 1}, {0, 2}, {3, 5}, {5, 4}, {4, 3}};
        int source = 0;
        int destination = 5;
        cout << validPath(n, edges, source, destination);
    }

    cout << "------------------------------\n";

    {
        int n = 5;
        vector<vector<int>> edges = {{0, 4}};
        int source = 0;
        int destination = 4;
        cout << validPath(n, edges, source, destination);
    }
    return 0;
}