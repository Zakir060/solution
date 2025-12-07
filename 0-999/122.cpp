#include <iostream>
#include <vector>

using namespace std;

vector<vector<int>> graph;
vector<bool> vst;

void dfs(int node, int target, int days_left, int& count) {
    if (node == target && days_left >= 0) {
        count++;
        return;
    }

    if (days_left <= 0) {
        return;
    }

    vst[node] = true;
    for (int neighbor : graph[node]) {
        if (!vst[neighbor]) {
            dfs(neighbor, target, days_left - 1, count);
        }
    }
    vst[node] = false;
}

int main() {
    int n, k, a, b, d;
    cin >> n >> k >> a >> b >> d;
    a--;
    b--;

    graph.resize(n);
    vst.resize(n, false);

    for (int i = 0; i < k; i++) {
        int u, v;
        cin >> u >> v;
        u--;
        v--;
        graph[u].push_back(v);
    }

    int count = 0;
    dfs(a, b, d, count);
    cout << count << endl;

    return 0;
}
