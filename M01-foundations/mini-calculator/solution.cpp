#include <iostream>
using namespace std;

int main() {
    // Read the input, solve the problem, print the answer.
    long long n;
   cin>>n;
    for (int i = 0;i < n;i++){
        long long a,b;
        char op;
       cin >> a >> op >> b;
        if (op == '+'){
        cout<<a+b<<'\n';
        }
        if (op == '-'){
        cout<<a-b<<'\n';
        }        
        if (op == '*'){
        cout<<a*b<<'\n';
        }       
        if (op == '/'){
         if (b==0){
        cout<<"error"<<'\n';
        }
            else{
            cout<<a/b<<'\n';
            }
        }        
        if (op == '%'){
            if(b==0){
            cout<<"error"<<'\n';
            }
        else{
        cout<<a%b<<'\n';
        }
        } 
        
    }
    return 0;
}
