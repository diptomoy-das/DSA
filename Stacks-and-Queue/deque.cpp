#include<iostream>
#include<deque>
using namespace std;
int main(){
    deque<int>d;
    int n;
    cout<<"enter number of inputs: ";
    cin>>n;
    for(int i=1;i<=n;i++){
        int n;
        cout<<"enter input "<<i<<" : ";
        cin>>n;
        d.push_back(n);
    }
    while(!d.empty()){
        cout<<d.front()<<" ";
        d.pop_back();
    }
    cout<<"\n";
}