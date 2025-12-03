#include<iostream>
using namespace std;
int diagonal_sum(int arr[4][4]){
    int sum=0;
    for(int i=0;i<4;i++){
        for(int j=0;j<4;j++){
            if(i==j){
                sum+=arr[i][j];
            }
            if(j==4-i-1){
                sum+=arr[i][j];
            }
        }
    }
    return sum;
}
int main(){
    int arr[4][4];
    int rows=4;
    int columns=4;
    for(int i=0;i<rows;i++){
        for(int j=0;j<columns;j++){
            cout<<"enter element "<<i+1<<","<<j+1<<" :";
            cin>>arr[i][j];
        }
    }
    cout<<"your 2d array is:"<<"\n";
    for(int i=0;i<rows;i++){
        for(int j=0;j<columns;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<"\n";
    }
    int sum=diagonal_sum(arr);
    if(rows%2==0 || columns%2==0){
        cout<<"the diagonal sum is "<<sum;
    }else{
        cout<<"the diagonal sum is "<<sum-arr[rows-2][columns-2];
    }
    
}