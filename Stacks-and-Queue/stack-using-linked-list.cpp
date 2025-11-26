#include<iostream>
#include<list>
using namespace std;
class stack{
    list<int>l;
    public:
        void push(int val){
            l.push_front(val);
        }
        void pop(){
            l.pop_front();
        }
        int top(){
            return l.front();
        }
        bool empty(){
            return l.size()==0;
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