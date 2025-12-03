#include<iostream>
using namespace std;
int maximum_row_sum(int arr[3][3]){
    int sum1=0;
    int sum2=0;
    int sum3=0;
    for(int i=0;i<3;i++){
        sum1+=arr[0][i];
        sum2+=arr[1][i];
        sum3+=arr[2][i];
    }
    int a=max(sum1,sum2);
    int b=max(a,sum3);
    return b;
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
    cout<<"the maximum row sum of the array is "<<maximum_row_sum(arr);
    
}