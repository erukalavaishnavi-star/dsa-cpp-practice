#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long a, b, c;
        cin >> a >> b >> c;
        if (a + b <= c || a + c <= b || b + c <= a) cout << "invalid\n";
        else if (a == b && b == c) cout << "equilateral\n";
        else if (a == b || b == c || a == c) cout << "isosceles\n";
        else cout << "scalene\n";
    }
    return 0;
}
