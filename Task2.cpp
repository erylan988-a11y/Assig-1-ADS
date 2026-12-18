#include <iostream>
using namespace std;

int loop = 0;

int Max(int a[], int n) {
    loop++;

    if (n == 1)
        return a[0];

    int q = Max(a, n - 1);

    if (a[n - 1] > q)
        return a[n - 1];

    return q;
}

int main() {
    int n, a[1000];
    cin >> n;

    for (int i = 0; i < n; i++)
        cin >> a[i];

    cout << Max(a, n) << endl;
    cout << "loop: " << loop << endl;

    return 0;
}