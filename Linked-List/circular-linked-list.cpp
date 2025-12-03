#include<iostream>
using namespace std;
class Node{
public:
    int data;
    Node* next;
    Node(int val){
        data=val;
        next=NULL;
    }
};
class circularlinkedlist{
    Node* head;
    Node* tail;
public:
    circularlinkedlist(){
        head=tail=NULL;
    }
    void push_front(int val){
        Node* newnode= new Node(val);
        if(head==NULL){
            head=tail=newnode;
            tail->next=head;
            return;
        }else{
            newnode->next=head;
            head=newnode;
            tail->next=head;
            return;
        }
    }
    void push_back(int val){
        Node* newnode=new Node(val);
        if(head==NULL){
            head=tail=newnode;
            tail->next=head;
        }else{
            tail->next=newnode;
            tail=newnode;
            tail->next=head;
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
        Node*temporary=head;
        head=head->next;
        tail->next=head;
        temporary->next=NULL;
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
        Node* previous=head;
        while(previous->next!=tail){
            previous=previous->next;
        }
        Node* temporary=tail;
        tail=previous;
        tail->next=head;
        temporary->next=NULL;
        delete temporary;
    }
    void print_list(){
        if(head==NULL){
            cout<<"NULL";
            return;
        }
        cout<<head->data<<"->";
        Node* temporary=head->next;
        while(temporary!=head){
            cout<<temporary->data<<"->";
            temporary=temporary->next;
        }
        cout<<head->data;
    }
};
int main(){
    circularlinkedlist cl1;
    int n1;
    cout<<"enter number of elements for push front: ";
    cin>>n1;
    for(int i=0;i<n1;i++){
        int e;
        cout<<"enter element: "<<i+1<<": ";
        cin>>e;
        cl1.push_front(e);
    }
    cl1.print_list();
    cout<<"\n";
    int n2;
    cout<<"enter number of elements for push back: ";
    cin>>n2;
    for(int i=0;i<n2;i++){
        int e;
        cout<<"enter element: "<<i+1<<": ";
        cin>>e;
        cl1.push_back(e);
    }
    cl1.print_list();
    cout<<"\n";
    cl1.pop_front();
    cl1.print_list();
    cout<<"\n";
    cl1.pop_back();
    cl1.print_list();
}