#include <iostream>
using namespace std;

long long loop = 0;
long long moves = 0;

void hanoi(int n, char a, char b, char c) {
    loop++;

    if (n == 0)
        return;

    hanoi(n - 1, a, c, b);

    cout << "disk " << n << ": " << a << " -> " << c << endl;
    moves++;

    hanoi(n - 1, b, a, c);
}

int main() {
    int n;
    cin >> n;

    hanoi(n, 'A', 'B', 'C');

    cout << "moves: " << moves << endl;
    cout << "loop: " << loop << endl;

    return 0;
}