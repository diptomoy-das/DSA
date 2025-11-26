#include<iostream>
using namespace std;
int insertionsort_ascending(int arr[],int n){
    for(int i=1;i<n;i++){
        int current=arr[i];
        int previous=i-1;
        while(previous>=0 && arr[previous]>current){
            arr[previous+1]=arr[previous];
            previous--;
        }
        arr[previous+1]=current;
    }
    return arr[n];
}
int insertionsort_descending(int arr[],int n){
    for(int i=1;i<n;i++){
        int current=arr[i];
        int previous=i-1;
        while(previous>=0 && arr[previous]<current){
            arr[previous+1]=arr[previous];
            previous--;
        }
        arr[previous+1]=current;
    }
    return arr[n];
}
void printarray(int arr[],int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
    int n;
    cout<<"enter number of elements of the array: ";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cout<<"enter element "<<i+1<<": ";
        cin>>arr[i];
    }
    insertionsort_ascending(arr,n);
    cout<<"the sorted array in ascending order is:"<<"\n";
    printarray(arr,n);
    insertionsort_descending(arr,n);
    cout<<"\n"<<"the sorted array in descending order is:"<<"\n";
    printarray(arr,n);
}