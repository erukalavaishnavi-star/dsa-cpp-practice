#include <iostream>
using namespace std;

int main() {
    // Read the input, solve the problem, print the answer.
long long n;
    cin>>n;
    double sum =0;
     double avg;
    for(int i = 0;i<n;i++){
        double m;
        cin>>m;
        sum = sum+m;
        
    }
    avg = sum/n;
            cout<<avg;
    return 0;
}
