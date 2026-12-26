#include <vector>
#include <iostream>
using namespace std;
const int N = 2e5+5;

int pre[N];

int found(int x) {
    if(pre[x] != x) 
        pre[x] = found(pre[x]);
    return pre[x];
}

void unite(int x, int y) {
    int a = found(x);
    int b = found(y);
    if(a != b) {
        pre[a] = b;
    }
    return;
}

bool validPath(int n, vector<vector<int>> &edges, int source, int destination)
{
    
    for(int i = 0; i < n; ++i) {
        pre[i] = i;
    }

    vector<vector<int>> arr(n);
    int sz = edges.size();
    for (int i = 0; i < sz; ++i) {
        unite(edges[i][0], edges[i][1]);
    }

    // cout << "结果：\n"; 
    // for(int i = 0; i < n; ++i) {
    //     cout << pre[i] << ' ';
    // }
    // cout << '\n';

    return found(source) == found(destination);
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

    cout << "------------------------------\n";

    {
        int n = 10;
        vector<vector<int>> edges = {{2,6},{4,7},{1,2},{3,5},{7,9},{6,4},{9,8},{0,1},{3,0}};;
        int source = 0;
        int destination = 4;
        cout << validPath(n, edges, source, destination);
    }
    return 0;
}