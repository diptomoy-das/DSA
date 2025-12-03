#include<iostream>
#include<vector>
using namespace std;
int partition(vector<int>&arr,int start,int end){
    int index=start-1;
    int pivot=arr[end];
    for(int j=start;j<end;j++){
        if(arr[j]<=pivot){
            index++;
            swap(arr[j],arr[index]);
        }
    }
    index++;
    swap(arr[end],arr[index]);
    return index;
}
void quicksort(vector<int>&arr,int start,int end){
    if(start<end){
        int pivot_index=partition(arr,start,end);
        quicksort(arr,start,pivot_index-1);
        quicksort(arr,pivot_index+1,end);
    }
}
int main(){
    int n;
    cout<<"enter number of elements: ";
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cout<<"enter element "<<i+1<<" :";
        cin>>arr[i];
    }
    int start=0;
    int end=n-1;
    quicksort(arr,start,end);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}