#include <iostream>
using namespace std;

int loop1 = 0;
int loop2 = 0;

long long mod1(int a, int n, int m) {
    loop1++;

    if (n == 0)
        return 1 % m;

    return a * mod1(a, n - 1, m) % m;
}

long long mod2(int a, int n, int m) {
    loop2++;

    if (n == 0)
        return 1 % m;

    long long p = mod2(a, n / 2, m);

    p = p * p % m;

    if (n % 2 != 0)
        p = p * a % m;

    return p;
}

int main() {
    int a, n, m;
    cin >> a >> n >> m;

    long long result1 = mod1(a, n, m);
    long long result2 = mod2(a, n, m);

    if (result1 == result2) 
        cout << result1 << endl;

    cout << "loop1: " << loop1 << endl;
    cout << "loop2: " << loop2 << endl;

    return 0;
}