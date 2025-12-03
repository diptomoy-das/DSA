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
class List{
    Node* head;
    Node* tail;
public:
    List(){
        head=tail=NULL;
    }
    void push_front(int val){
        Node* newnode=new Node(val);
        if(head==NULL){
            head=tail=newnode;
        }else{
            newnode->next=head;
            head=newnode;
        }
    }
    void push_back(int val){
        Node* newnode= new Node(val);
        if(head==NULL){
            head=tail=newnode;
        }else{
            tail->next=newnode;
            tail=newnode;  
        }
    }
    void pop_front(){
        if(head==NULL){
            return;
        }
        Node* temporary=head;
        head=head->next;
        temporary->next=NULL;
        delete temporary;
    }
    void pop_back(){
        if(head==NULL){
            return;
        }
        if(head==tail){
            delete head;
            head=tail=NULL;
            return;
        }
        Node* temporary=head;
        while(temporary->next!=tail){
            temporary=temporary->next;
        }
        temporary->next=NULL;
        delete tail;
        tail=temporary;
    }
    void insert_position(int val,int position){
        if(position<0){
            cout<<"invalid position";
            return;
        }
        if(position==0){
            push_front(val);
            return;
        }
        Node* newnode=new Node(val);
        Node* temporary=head;
        for(int i=0;i<position-1;i++){
            if(temporary==NULL){
                cout<<"invalid position"<<"\n";
                return;
            }
            temporary=temporary->next;
        }
        newnode->next=temporary->next;
        temporary->next=newnode;
        if(temporary==tail){
            tail=newnode;
        }
    }
    void print_list(){
        if(head==NULL){
            cout<<"NULL";
            return;
        }
        Node* temporary=head;
        while(temporary!=NULL){
            cout<<temporary->data<<"->";
            temporary=temporary->next;
        }
        cout<<"NULL";
    }
    int search_list(int val){
        Node* temporary=head;
        int index=0;
        while(temporary!=NULL){
            if(temporary->data==val){
                return index;
            }else{
                temporary=temporary->next;
                index++;
            }
        }
        return -1;
     }
};
int main(){
    List l1;
    int n1;
    cout<<"enter number of elements for push front: ";
    cin>>n1;
    for(int i=0;i<n1;i++){
        int e;
        cout<<"enter element "<<i+1<<": ";
        cin>>e;
        l1.push_front(e);
    }
    int n2;
    cout<<"enter number of elements for push back: ";
    cin>>n2;
    for(int i=0;i<n2;i++){
        int e;
        cout<<"enter element "<<i+1<<": ";
        cin>>e;
        l1.push_back(e);
    }
    int n3; 
    cout<<"enter the element to push: ";
    cin>>n3;
    int p;
    cout<<"enter position: ";
    cin>>p;
    l1.insert_position(n3,p);
    l1.print_list();
    cout<<"\n";
    int n4;
    cout<<"enter element to be searched: ";
    cin>>n4;
    cout<<"element "<<n4<<" is found at "<<l1.search_list(n4)<<" position"<<"\n";
    l1.pop_front();
    l1.print_list();
    cout<<"\n";
    l1.pop_back();
    l1.print_list();
}