#include<iostream>
#include<vector>
using namespace std;
void merge(vector<int> &arr,int start,int mid,int end){
    int i=start;
    int j=mid+1;
    vector<int>temp;
    while(i<=mid && j<=end){
        if(arr[i]<=arr[j]){
            temp.push_back(arr[i]);
            i++;
        }else{
            temp.push_back(arr[j]);
            j++;
        }
    }
    while(i<=mid){
        temp.push_back(arr[i]);
        i++;
    }
    while(j<=end+1){
        temp.push_back(arr[j]);
        j++;
    }
    for(int idx=0;idx<temp.size();idx++){
        arr[start+idx]=temp[idx];
    }
}
void mergesort(vector<int> &arr,int start,int end){
    if(start<end){
        int mid=start+(end-start)/2;
        mergesort(arr,start,mid);
        mergesort(arr,mid+1,end);
        merge(arr,start,mid,end);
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
    mergesort(arr,start,end);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}