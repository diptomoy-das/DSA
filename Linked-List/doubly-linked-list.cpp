#include<iostream>
using namespace std;
class Node{
public:
    int data;
    Node* next;
    Node* previous;
    Node(int val){
        data=val;
        next=previous=NULL;
    }
};
class doublylinkedlist{
    Node* head;
    Node* tail;
public:
    doublylinkedlist(){
        head=tail=NULL;
    }
    void push_front(int val){
        Node* newnode=new Node(val);
        if(head==NULL){
            head=tail=newnode;
            newnode->next=NULL;
            newnode->previous=NULL;
            return;
        }else{
            newnode->next=head;
            head->previous=newnode;
            head=newnode;
            return;
        }
    }
    void push_back(int val){
        Node* newnode=new Node(val);
        if(head==NULL){
            head=tail=newnode;
            return;
        }else{
            newnode->previous=tail;
            tail->next=newnode;
            tail=newnode;
            return;
        }
    }
    void pop_front(){
        if(head==NULL){
            cout<<"empty list";
            return;
        }
        if(head==tail){
            delete head;
            head=tail=NULL;
            return;
        }
        Node* temporary=head;
        head=head->next;
        temporary->next=NULL;
        head->previous=NULL;
        delete temporary;
    }
    void pop_back(){
        if(head==NULL){
            cout<<"empty list";
            return;
        }
        if(head==tail){
            delete tail;
            head=tail=NULL;
            return;
        }
        Node* temporary=tail;
        tail=tail->previous;
        temporary->previous=NULL;
        tail->next=NULL;
        delete temporary;
    }
    void print_list(){
        if(head==NULL){
            cout<<"NULL";
            return;
        }
        Node* temporary=head;
        while(temporary!=NULL){
            cout<<temporary->data<<"<=>";
            temporary=temporary->next;
        }
        cout<<"NULL";
    }
};
int main(){
    doublylinkedlist dll1;
    int n1;
    cout<<"enter number of elements for push front: ";
    cin>>n1;
    for(int i=0;i<n1;i++){
        int e;
        cout<<"enter element: "<<i+1<<": ";
        cin>>e;
        dll1.push_front(e);
    }
    dll1.print_list();
    cout<<"\n";
    int n2;
    cout<<"enter number of elements for push back: ";
    cin>>n2;
    for(int i=0;i<n2;i++){
        int e;
        cout<<"enter element: "<<i+1<<": ";
        cin>>e;
        dll1.push_back(e);
    }
    dll1.print_list();
    cout<<"\n";
    dll1.pop_front();
    dll1.print_list();
    cout<<"\n";
    dll1.pop_back();
    dll1.print_list();
}