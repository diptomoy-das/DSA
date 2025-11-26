#include<iostream>
using namespace std;
int binarysearch(int arr[],int n,int target){
    int start=0;
    int end=n-1;
    while(start<=end){
        int mid=start+(end-start)/2;
        if(target>arr[mid]){
            start=mid+1;
        }else if(target<arr[mid]){
            end=mid-1;
        }else{
            return mid;
        }
    }
    return -1;
}
int main(){
    int n;
    cout<<"enter number of elements: ";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cout<<"enter element "<<i+1<<": ";
        cin>>arr[i];
    }
    int target;
    cout<<"enter target element to be searched: ";
    cin>>target;
    cout<<"element "<<target<<" is present at index "<<binarysearch(arr,n,target);
}