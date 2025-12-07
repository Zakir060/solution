#include <iostream>
#include <cmath>
using namespace std;

int main() { 
    long long n;
    cin >> n;

    long long k = 1, i = 0;

    
    while (k < n) {
        i++;
        k = i * i * i;
    }

    if (i == 0) i++;

    long long r;

    if ((i - 1) * (i - 1) * (i - 1) < n && n <= (i - 1) * (i - 1) * i) {
        r = 3 * (i - 1) * i * i;  
        n = n - (i - 1) * (i - 1) * (i - 1);
    }
    else if ((i - 1) * (i - 1) * i < n && n <= (i - 1) * i * i) {
        r = 3 * (i - 1) * (i - 1) * (i - 1) + 9 * (i - 1) * (i - 1) + 7 * (i - 1) + 1;
        n = n - (i - 1) * (i - 1) * i;
    }
    else if ((i - 1) * i * i < n && n <= i * i * i) {
        r = 3 * i * i * i + 3 * i * i - i - 1;
        n = n - (i - 1) * i * i;
    }
    else {
        cout << i << " ???" << endl;
        return 0;
    }

    for (long long i1 = 1; n > 0; i1 += 2) {
        for (long long i2 = 0; i2 < i1 && n > 0; i2++, n--) {
            if (i1 == 1)
                r = r + 8;
            else if (i2 == 0 || i2 == i1 / 2)
                r = r + 5;
            else
                r = r + 3;
        }
    }

    cout << r << endl;
    return 0;
}
