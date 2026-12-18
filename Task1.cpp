#include <iostream>
using namespace std;

int loop  = 0;

int sam(int n, int b) {
    loop++;

    if (n == 0)
        return 0;

    return n % b + sam(n / b, b);
}

int main() {
    int n, b;
    cin >> n >> b;

    cout << "sum;" << sam(n, b) << endl;
    cout << "loop: " <<  loop << endl;
     
    return 0;
}