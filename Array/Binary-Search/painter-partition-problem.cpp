// Painter's Partition Problem

// Given are N boards of length of each given in the form of array, and M painters, such that each painter takes 1 unit of time to paint 1 unit of the board.

// The task is to find the minimum time to paint all boards under the constraints that any painter will only paint continuous sections of boards.


#include<iostream>
#include<vector>
using namespace std;
bool isvalid(int mid,int n,int m,vector<int>& length_of_boards){
    int painter=1;
    int board_length=0;
    for(int i=0;i<n;i++){
        if(length_of_boards[i]>mid){
            return false;
        }else if(board_length+length_of_boards[i]<=mid){
            board_length+=length_of_boards[i];
        }else{
            painter+=1;
            board_length=length_of_boards[i];
        }
    }
    if(painter==m){
        return true;
    }else{
        return false;
    }
}
int minimum_of_maximum_to_paint(vector<int>& length_of_boards,int n,int m){
    if(n<m){
        return -1;
    }
    int start=0;
    int end=0;
    for(int i=0;i<n;i++){
        start=max(start,length_of_boards[i]); //smallest value of maximum number of days to paint will be the maximum length of the board when each painter has to paint 1 board
        end+=length_of_boards[i]; //largest value of maximum number of days to paint will be the sum of lengths of all the boards when all the boards are painted by one painter
    }
    int answer=-1;
    while(start<=end){
        int mid=start+(end-start)/2;
        if(isvalid(mid,n,m,length_of_boards)){
            answer=mid;
            end=mid-1;
        }else{
            start=mid+1;
        }
    }
    return answer;
}
int main(){
    int n;
    cout<<"enter number of boards: ";
    cin>>n;
    vector<int>length_of_boards(n);
    for(int i=0;i<n;i++){
        cout<<"enter length of board "<<i+1<<" :";
        cin>>length_of_boards[i];
    }
    int m;
    cout<<"enter number of painters: ";
    cin>>m;
    cout<<minimum_of_maximum_to_paint(length_of_boards,n,m);
}