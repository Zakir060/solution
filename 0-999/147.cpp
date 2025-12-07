#include <bits/stdc++.h>
using namespace std;

int monthDays[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

bool isLeap(int year) {
    if (year % 400 == 0) return true;
    if (year % 100 == 0) return false;
    return (year % 4 == 0);
}

int countDays(int d, int m, int y) {
    int days = d;
    for (int i = 0; i < m - 1; i++) {
        days += monthDays[i];
        if (i == 1 && isLeap(y)) days++;
    }

    for (int i = 1; i < y; i++)
        days += isLeap(i) ? 366 : 365;

    return days;
}

int main() {
    int d1, m1, y1;
    int d2, m2, y2;
    cin >> d1 >> m1 >> y1;
    cin >> d2 >> m2 >> y2;

    int days1 = countDays(d1, m1, y1);
    int days2 = countDays(d2, m2, y2);

    cout << abs(days2 - days1) + 1 << endl;
}
