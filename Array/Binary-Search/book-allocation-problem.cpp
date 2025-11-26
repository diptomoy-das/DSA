// Book Allocation Problem

// There are N books, each ith book has A[i] number of pages.

// You have to allocate books to M number of students so that the maximum number of pages allocated to a student is minimum.

// Each book should be allocated to a student.

// Each student has to be allocated at least one book.

// Allotment should be in contiguous order.

// Calculate and return that minimum possible number.

// Return -1 if a valid assignment is not possible.

#include<iostream>
#include<vector>
using namespace std;
bool isvalid(int mid,int n,int m,vector<int>& pages){
    int student=1;
    int number_of_pages=0;
    for(int i=0;i<n;i++){
        if(pages[i]>mid){
            return false;
        }else if(number_of_pages+pages[i]<=mid){
            number_of_pages+=pages[i];
        }else{
            student+=1;
            number_of_pages=pages[i];
        }
    }
    if(student==m){
        return true;
    }else{
        return false;
    }
}
int minimum_number_of_maximum_allocated_pages(vector<int>& pages,int n,int m){
    if(n<m){
        return -1;
    }
    int start=0; //smallest possible value of maximum allocated pages is 0 when no pages is allocated to 1 student
    int end=0;
    for(int i=0;i<n;i++){
        end+=pages[i]; //largest possible value of maximum allocated pages is sum of all the pages when all pages are allocated to 1 student
    }
    int answer;
    while(start<=end){
        int mid=start+(end-start)/2;
        if(isvalid(mid,n,m,pages)){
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
    cout<<"enter number of books: ";
    cin>>n;
    vector<int>pages(n);
    for(int i=0;i<n;i++){
        cout<<"enter number of pages for book "<<i+1<<" :";
        cin>>pages[i];
    }
    int m;
    cout<<"enter number of students: ";
    cin>>m;
    cout<<minimum_number_of_maximum_allocated_pages(pages,n,m);
}