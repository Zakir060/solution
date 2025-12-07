#include <iostream>
#include <cmath>
using namespace std;
int main() {
    double x1, y1, r1;
    double x2, y2, r2;
    cin >> x1 >> y1 >> r1 >> x2 >> y2 >> r2;

    const double EPS = 1e-9;
    double dx = x2 - x1;
    double dy = y2 - y1;
    double d = sqrt(dx * dx + dy * dy);
    if (fabs(dx) < EPS && fabs(dy) < EPS && fabs(r1 - r2) < EPS) {
        cout << -1 << endl;
    }
    else if (fabs(d - (r1 + r2)) < EPS || fabs(d - fabs(r1 - r2)) < EPS) {
        cout << 1 << endl;
    }
    else if (d > r1 + r2 + EPS || d < fabs(r1 - r2) - EPS) {
        cout << 0 << endl;
    }
    else {
        cout << 2 << endl;
    }

    return 0;
}
