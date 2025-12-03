#include<iostream>
using namespace std;
int fibonacci(int n){
    if(n==0 || n==1){
        return n;
    }
    return fibonacci(n-2)+fibonacci(n-1);
}
int main(){
    int n;
    cout<<"enter number: ";
    cin>>n;
    cout<<"the fibonacci of "<<n<<" is "<<fibonacci(n);
}