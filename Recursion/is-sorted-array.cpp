#include<iostream>
#include<vector>
using namespace std;
bool is_sorted(vector<int>arr,int n){
    if(n==0 || n==1){
        return true;
    }
    return arr[n-1]>arr[n-2] && is_sorted(arr,n-1);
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
    cout<<is_sorted(arr,n);
}