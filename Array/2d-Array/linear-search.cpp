#include<iostream>
using namespace std;
void linear_search(int arr[3][3],int key){
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(arr[i][j]==key){
                cout<<key<<" is found at row "<<i+1<<" column "<<j+1;
            }
        }
    }
}
int main(){
    int arr[3][3];
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cout<<"enter element "<<i+1<<","<<j+1<<" :";
            cin>>arr[i][j];
        }
    }
    cout<<"your 2d array is:"<<"\n";
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<"\n";
    }
    int key;
    cout<<"enter the element you want to search: ";
    cin>>key;
    linear_search(arr,key);
}