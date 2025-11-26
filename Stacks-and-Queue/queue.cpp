#include<iostream>
#include<queue>
using namespace std;
int main(){
    queue<int>q;
    int n;
    cout<<"enter number of inputs: ";
    cin>>n;
    for(int i=1;i<=n;i++){
        int n;
        cout<<"enter input "<<i<<" : ";
        cin>>n;
        q.push(n);
    }
    while(!q.empty()){
        cout<<q.front()<<" ";
        q.pop();
    }
    cout<<"\n";
}