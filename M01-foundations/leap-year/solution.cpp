#include <iostream>
using namespace std;

int main() {
    // Read the input, solve the problem, print the answer.
long long n;
    cin>>n;
    for(int i =0;i<n;i++){
    long long m;
        cin>>m;
        if (((m%4 ==0)&&(m%100!=0))||(m%400==0)){
            cout<<"YES"<<endl;
            
    }
        else{
        cout<<"NO"<<endl;
        }}
    return 0;
    }
