#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;
    cin.ignore();
    string name;
    for (int i = 0; i < n; i++) {
        getline(cin, name);
        cout << "Hello, " << name << "!\n";
    }
    return 0;
}
