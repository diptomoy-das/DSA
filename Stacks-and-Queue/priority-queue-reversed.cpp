#include<iostream>
#include<queue>
#include<vector>
using namespace std;
int main(){
    std::priority_queue<int,vector<int>,greater<int>>q;
    int n;
    cout<<"engter number of elements to push: ";
    cin>>n;
    for(int i=1;i<=n;i++){
        int n;
        cout<<"enter element "<<i<<": ";
        cin>>n;
        q.push(n);
    }
    while(!q.empty()){
        cout<<q.top()<<" ";
        q.pop();
    }
}