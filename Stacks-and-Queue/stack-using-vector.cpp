#include<iostream>
#include<vector>
using namespace std;
class stack{
    vector<int>v;
    public:
        void push(int val){
            v.push_back(val);
        }
        void pop(){
            v.pop_back();
        }
        int top(){
            return v[v.size()-1];
        }
        bool empty(){
            return v.size()==0;
        }
};
int main(){
    stack s;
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