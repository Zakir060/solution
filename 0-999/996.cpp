#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef long double ld;

void dejkstra(const vector<vector<pair<int, ll>>>& ss, const int& countNode, const int& start, vector<ll>& dist)
{

    dist.resize(countNode);
    fill(dist.begin(), dist.end(), LLONG_MAX);
    dist[start] = 0;

    priority_queue< pair<ll, int>, vector<pair<ll, int>>, greater<pair<ll, int>> > q;
    //priority_queue< pair<ll, int> > q;
    q.push({ 0, start });

    while (!q.empty())
    {

        auto u = q.top();
        q.pop();
        int curNode = u.second;
        ll curLen = u.first;
        if (curLen > dist[curNode])
            continue;

        for (auto chield : ss[curNode])
        {
            int to = chield.first, len = chield.second;
            if (dist[to] > dist[curNode] + len)
            {
                dist[to] = dist[curNode] + len;
                q.push({ dist[to], to });
            }
        }
    }
}


int main(){
        int n;
    cin >> n;


    vector<vector<pair<int, ll>>> ss(n);

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
        {
            int cur;
            cin >> cur;
            if (cur == 0)
                continue;
            ss[i].push_back({ j, 1 });
            ss[j].push_back({ i, 1 });
        }

    int start, finish;
    cin >> start >> finish;
    --start, --finish;

    vector<ll> dist;
    dejkstra(ss, n, start, dist);
    if (start == finish)
        dist[finish] = 0;

    cout << (dist[finish] == LLONG_MAX ? -1 : dist[finish]) << endl;

    return 0;
}