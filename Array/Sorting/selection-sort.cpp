#include<iostream>
using namespace std;
int selectionsort_ascending(int arr[],int n){
    for(int i=0;i<n-1;i++){
        int smallest_index=i;
        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[smallest_index]){
                smallest_index=j;
            }
        }
        int temp=arr[i];
        arr[i]=arr[smallest_index];
        arr[smallest_index]=temp;
    }
    return arr[n];
}
int selectionsort_descending(int arr[],int n){
    for(int i=0;i<n-1;i++){
        int smallest_index=i;
        for(int j=i+1;j<n;j++){
            if(arr[j]>arr[smallest_index]){
                smallest_index=j;
            }
        }
        int temp=arr[i];
        arr[i]=arr[smallest_index];
        arr[smallest_index]=temp;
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
    selectionsort_ascending(arr,n);
    cout<<"the sorted array in ascending order is:"<<"\n";
    printarray(arr,n);
    selectionsort_descending(arr,n);
    cout<<"\n"<<"the sorted array in descending order is:"<<"\n";
    printarray(arr,n);
}