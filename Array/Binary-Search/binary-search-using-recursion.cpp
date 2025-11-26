#include<iostream>
#include<vector>
using namespace std;
int binarysearch(vector<int> arr,int n,int target,int start,int end){
    if(start<=end){
        int mid=start+(end-start)/2;
        if(target>arr[mid]){
            return binarysearch(arr,n,target,mid+1,end);
        }else if(target<arr[mid]){
            return binarysearch(arr,n,target,start,mid-1);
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
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cout<<"enter element "<<i+1<<": ";
        cin>>arr[i];
    }
    int target;
    cout<<"enter target element to be searched: ";
    cin>>target;
    int start=0;
    int end=n-1;
    cout<<"element "<<target<<" is present at index "<<binarysearch(arr,n,target,start,end);
}