#include <iostream>
using namespace std;

int main() {
    long long s;
    cin >> s;
    long long days = s / 86400;
    s %= 86400;
    long long hours = s / 3600;
    s %= 3600;
    cout << days << ' ' << hours << ' ' << s / 60 << ' ' << s % 60 << '\n';
    return 0;
}
