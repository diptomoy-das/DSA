#include<iostream>
using namespace std;
int bubblesort_ascending(int arr[],int n){
    for(int i=0;i<n-1;i++){
        bool isswap=false;
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
                isswap=false;
            }
            if(!isswap){ // array is sorted
                return arr[n];
            }
        }
    }
    return arr[n];
}
int bubblesort_descending(int arr[],int n){
    for(int i=0;i<n-1;i++){
        bool isswap=false;
        for(int j=0;j<n-i-1;j++){
            if(arr[j]<arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
                isswap=true;
            }
            if(!isswap){ // array is sorted
                return arr[n];
            }
        }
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
        cout<<"enter element "<<i+1<<" :";
        cin>>arr[i];
    }
    bubblesort_ascending(arr,n);
    cout<<"the sorted array in ascending order is:"<<"\n";
    printarray(arr,n);
    bubblesort_descending(arr,n);
    cout<<"\n"<<"the sorted array in descending order is:"<<"\n";
    printarray(arr,n);
}