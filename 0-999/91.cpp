#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int TC;
    if (!(cin >> TC)) return 0;
    while (TC--) {
        int R, T, HX, HY, F;
        cin >> R >> T >> HX >> HY >> F;

        vector<pair<char,int>> folds(F);
        for (int i = 0; i < F; ++i) cin >> folds[i].first >> folds[i].second;
        vector<pair<int,int>> pts = {{HX, HY}};

        for (int k = F - 1; k >= 0; --k) {
            char C = folds[k].first;
            int I  = folds[k].second;

            vector<pair<int,int>> afterFilter;
            afterFilter.reserve(pts.size());
            if (C == 'X') {
                for (auto [x, y] : pts) if (x <= I) afterFilter.emplace_back(x, y);
            } else {
                for (auto [x, y] : pts) if (y <= I) afterFilter.emplace_back(x, y);
            }
            if (afterFilter.empty()) {
                pts.clear();
                break;
            }

            vector<pair<int,int>> nxt;
            nxt.reserve(afterFilter.size() * 2);
            if (C == 'X') {
                for (auto [x, y] : afterFilter) {
                    nxt.emplace_back(x, y);
                    nxt.emplace_back(2 * I - x, y);
                }
            } else {
                for (auto [x, y] : afterFilter) {
                    nxt.emplace_back(x, y);
                    nxt.emplace_back(x, 2 * I - y);
                }
            }

            vector<pair<int,int>> kept;
            kept.reserve(nxt.size());
            for (auto [x, y] : nxt) {
                if (0 <= x && x <= R && 0 <= y && y <= T)
                    kept.emplace_back(x, y);
            }
            sort(kept.begin(), kept.end());
            kept.erase(unique(kept.begin(), kept.end()), kept.end());
            pts.swap(kept);
            if (pts.empty()) break;
        }

        cout << (int)pts.size() << '\n';
    }
    return 0;
}
