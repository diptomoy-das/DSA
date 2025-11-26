#include<iostream>
#include<list>
using namespace std;
class queue{
    list<int>l;
    public:
        void push(int val){
            l.push_back(val);
        }
        void pop(){
            l.pop_front();
        }
        int front(){
            return l.front();
        }
        bool empty(){
            return l.size()==0;
        }
    };
int main(){
    queue q;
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