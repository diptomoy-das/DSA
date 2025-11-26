#include<iostream>
#include<stack>
#include <stdint.h>
using namespace std;
int main(){
    stack<int>s;
    int n;
    cout<<"enter number of inputs: ";
    cin>>n;
    for(int i=1;i<=n;i++){
        int n;
        cout<<"enter input "<<i<<" : ";
        cin>>n;
        s.push(n);
    }
    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
    cout<<"\n";
}