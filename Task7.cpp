#include <iostream>
#include <string>
using namespace std;

long long loop = 0;

void six(int n, int open, int close, string s) {
    loop++;

    if (open == n && close == n) {
        cout << s << endl;
        return;
    }

    if (open < n)
        six(n, open + 1, close, s + "(");

    if (close < open)
        six(n, open, close + 1, s + ")");
}

int main() {
    int n;
    cin >> n;

    six(n, 0, 0, "");

    cout << "loop: " << loop << endl;

    return 0;
}