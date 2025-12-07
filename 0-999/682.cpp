#include <cstdio>
#include <vector>

using namespace std;

int main() {

    int n, m;
    scanf("%d", &n);

    vector<int> a(n+1), prefix_sum(n+1);
    for (int i = 1; i <= n; i++) {
        scanf("%d", &a[i]);
        prefix_sum[i] = prefix_sum[i-1] + a[i];
    }

    scanf("%d", &m);
    for (int i = 0; i < m; i++) {
        int l, r;
        scanf("%d%d", &l, &r);
        printf("%d\n", prefix_sum[r] - prefix_sum[l-1]);
    }

    return 0;
}