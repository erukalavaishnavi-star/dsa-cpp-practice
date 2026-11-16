#include <iostream>
using namespace std;

int main() {
    // Read the input, solve the problem, print the answer.
long long n;
    long long m;
    cin>>n;
    cin>>m;
    if (n%m == 0){
    cout<<n/m;
    }
    else{
    cout<<(n/m)+1;
    }
    return 0;
}
