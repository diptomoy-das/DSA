// Aggressive Cows Problem

// Assign C cows to N stalls such that min distance between them is largest possible. Return largest minimum distance.


#include <algorithm>
#include<iostream>
#include<vector>
using namespace std;
bool isvalid(int mid,int n,int c,vector<int>& position_of_stalls){
    int cows=1;
    int stall_number=position_of_stalls[0];
    for(int i=0;i<n;i++){
        if((position_of_stalls[i]-stall_number)>=mid){
            cows+=1;
            stall_number=position_of_stalls[i];
        }
    }
    if(cows==c){
        return true;
    }else{
        return false;
    }
}
int minimum_of_maximum_to_paint(vector<int>& position_of_stalls,int n,int c){
    sort(position_of_stalls.begin(),position_of_stalls.end());
    if(n<c){
        return -1;
    }
    int start=1; //smallest possible value of minimum distance is 1 when two cows are placed in adjacent stalls 
    int minimum=position_of_stalls[0];
    int maximum=position_of_stalls[n-1];
    int end=maximum-minimum; //largest possible value of minimum distance is last stall-first stall
    int answer=-1;
    while(start<=end){
        int mid=start+(end-start)/2;
        if(isvalid(mid,n,c,position_of_stalls)){
            answer=mid;
            start=mid+1;
        }else{
            end=mid-1;
        }
    }
    return answer;
}
int main(){
    int n;
    cout<<"enter number of stalls: ";
    cin>>n;
    vector<int>position_of_stalls(n);
    for(int i=0;i<n;i++){
        cout<<"enter position of stall "<<i+1<<" :";
        cin>>position_of_stalls[i];
    }
    int c;
    cout<<"enter number of cows: ";
    cin>>c;
    cout<<minimum_of_maximum_to_paint(position_of_stalls,n,c);
}