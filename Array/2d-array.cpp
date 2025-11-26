#include<iostream>
using namespace std;
int main(){
int n;
cout<<"enter number of rows and columns: ";
cin>>n;
int arr[n][n];
for(int i=0;i<n;i++){
for(int j=0;j<n;j++){
cout<<"enter element "<<i+1<<","<<j+1<<": ";
cin>>arr[i][j];
}
}
cout<<"your 2d array is:"<<"\n";
for(int i=0;i<n;i++){
for(int j=0;j<n;j++){
cout<<arr[i][j]<<" ";
}
cout<<"\n";
}

}
