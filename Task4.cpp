#include <iostream>
using namespace std;

int loop = 0;

long long G(int p, int q, int n) {
    loop++;

    if (n == 0)
        return p;

    if (n == 1)
        return q;

    return G(p, q, n - 1) + G(p, q, n - 2);
}

int main() {
    int p, q, n;
    cin >> p >> q >> n;

    cout << G(p, q, n) << endl;
    cout << "loop: " << loop << endl;

    return 0;
}