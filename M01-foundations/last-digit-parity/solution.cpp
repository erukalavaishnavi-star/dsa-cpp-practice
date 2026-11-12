#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;
    cout << (n<0? -(n%10):n % 10) << ' ' << (n % 2 == 1 or n%2 == -1 ? "odd" : "even") << '\n';
    return 0;
}
